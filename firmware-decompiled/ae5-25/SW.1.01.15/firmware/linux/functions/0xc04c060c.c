// 功能：功能未能确认；fcntl_setlk 附近 0xc04c06c0 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：fcntl_setlk
// 地址：0xc04c060c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

int fcntl_setlk(uint param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 auStack_30 [12];
  int iStack_24;
  undefined1 auStack_20 [4];

  puVar5 = auStack_30;
  iVar1 = locks_alloc_lock();
  if (iVar1 == 0) {
    return -0x25;
  }
  uVar6 = *(uint *)(((uint)auStack_30 & 0xffffe000) + 8);
  uVar3 = param_4 + 0x10;
  uVar4 = uVar3;
  if (param_4 < 0xfffffff0) {
    uVar4 = (uVar3 - uVar6) - 1;
  }
  if (param_4 < 0xfffffff0 && uVar3 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    iVar2 = arm_copy_from_user(auStack_30,param_4,0x10,uVar4);
    puVar5 = auStack_20 + -iVar2;
    if (iVar2 == 0) {
      iVar2 = flock_to_posix_lock(param_2,iVar1,auStack_30);
      if ((iVar2 != 0) || (iVar2 = check_fmode_for_setlk(iVar1), iVar2 != 0)) goto LAB_c04c06e8;
      if (param_3 == 0x25) {
        if (iStack_24 != 0) {
LAB_c04c0734:
          iVar2 = -0x16;
          goto LAB_c04c06e8;
        }
        param_3 = 6;
        *(int *)(iVar1 + 0x1c) = param_2;
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x400;
      }
      else {
        if (param_3 == 0x26) {
          if (iStack_24 != 0) goto LAB_c04c0734;
          *(int *)(iVar1 + 0x1c) = param_2;
          uVar4 = *(uint *)(iVar1 + 0x20) | 0x400;
        }
        else {
          if (param_3 != 7) goto LAB_c04c0682;
          uVar4 = *(uint *)(iVar1 + 0x20);
        }
        param_3 = 7;
        *(uint *)(iVar1 + 0x20) = uVar4 | 0x80;
      }
LAB_c04c0682:
      iVar2 = do_lock_file_wait(param_2,param_3,iVar1);
      if (((iVar2 == 0) && (*(char *)(iVar1 + 0x24) != '\x02')) &&
         (-1 < *(int *)(iVar1 + 0x20) << 0x15)) {
        if (param_1 < **(uint **)(*(int *)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 0x330)
                                 + 0x10)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (param_2 != 0) {
          *(undefined1 *)(iVar1 + 0x24) = 2;
          iVar2 = do_lock_file_wait(param_2,param_3,iVar1);
          if ((iVar2 == 0) || (DAT_c0834798 != '\0')) {
            iVar2 = -9;
          }
          else {
            iVar2 = -9;
            DAT_c0834798 = '\x01';
            warn_slowpath_null("fs/locks.c",0x900);
          }
        }
      }
      goto LAB_c04c06e8;
    }
  }
  else {
    iVar2 = 0x10;
  }
  __memzero(puVar5,iVar2);
  iVar2 = -0xe;
LAB_c04c06e8:
  locks_free_lock(iVar1);
  return iVar2;
}
