// 功能：功能未能确认；fcntl_setlk64 附近 0xc04c093c 存在 Thumb CSDB 编码，当前解码仍有停止指令，正文不完整。
// 名称：fcntl_setlk64
// 地址：0xc04c0888
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

int fcntl_setlk64(uint param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 auStack_40 [24];
  int iStack_28;
  undefined1 auStack_20 [4];

  puVar5 = auStack_40;
  iVar1 = locks_alloc_lock();
  if (iVar1 == 0) {
    return -0x25;
  }
  uVar6 = *(uint *)(((uint)auStack_40 & 0xffffe000) + 8);
  uVar3 = param_4 + 0x20;
  uVar4 = uVar3;
  if (param_4 < 0xffffffe0) {
    uVar4 = (uVar3 - uVar6) - 1;
  }
  if (param_4 < 0xffffffe0 && uVar3 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    iVar2 = arm_copy_from_user(auStack_40,param_4,0x20,uVar4);
    puVar5 = auStack_20 + -iVar2;
    if (iVar2 == 0) {
      iVar2 = flock64_to_posix_lock(param_2,iVar1,auStack_40);
      if ((iVar2 != 0) || (iVar2 = check_fmode_for_setlk(iVar1), iVar2 != 0)) goto LAB_c04c0964;
      if (param_3 == 0x25) {
        if (iStack_28 != 0) {
LAB_c04c09b0:
          iVar2 = -0x16;
          goto LAB_c04c0964;
        }
        param_3 = 0xd;
        *(int *)(iVar1 + 0x1c) = param_2;
        *(uint *)(iVar1 + 0x20) = *(uint *)(iVar1 + 0x20) | 0x400;
      }
      else {
        if (param_3 == 0x26) {
          if (iStack_28 != 0) goto LAB_c04c09b0;
          *(int *)(iVar1 + 0x1c) = param_2;
          uVar4 = *(uint *)(iVar1 + 0x20) | 0x400;
        }
        else {
          if (param_3 != 0xe) goto LAB_c04c08fe;
          uVar4 = *(uint *)(iVar1 + 0x20);
        }
        param_3 = 0xe;
        *(uint *)(iVar1 + 0x20) = uVar4 | 0x80;
      }
LAB_c04c08fe:
      iVar2 = do_lock_file_wait(param_2,param_3,iVar1);
      if (((iVar2 == 0) && (*(char *)(iVar1 + 0x24) != '\x02')) &&
         (-1 < *(int *)(iVar1 + 0x20) << 0x15)) {
        if (param_1 < **(uint **)(*(int *)(*(int *)(((uint)auStack_40 & 0xffffe000) + 0xc) + 0x330)
                                 + 0x10)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (param_2 != 0) {
          *(undefined1 *)(iVar1 + 0x24) = 2;
          iVar2 = do_lock_file_wait(param_2,param_3,iVar1);
          if ((iVar2 == 0) || (DAT_c0834799 != '\0')) {
            iVar2 = -9;
          }
          else {
            iVar2 = -9;
            DAT_c0834799 = '\x01';
            warn_slowpath_null("fs/locks.c",0x991);
          }
        }
      }
      goto LAB_c04c0964;
    }
  }
  else {
    iVar2 = 0x20;
  }
  __memzero(puVar5,iVar2);
  iVar2 = -0xe;
LAB_c04c0964:
  locks_free_lock(iVar1);
  return iVar2;
}
