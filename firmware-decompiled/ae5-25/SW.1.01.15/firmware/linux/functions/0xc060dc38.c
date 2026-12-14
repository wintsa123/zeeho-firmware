// 功能：logger 读操作：等待新日志写入，按读者 uid 找到下一条可读记录，调用 do_read_log_to_user 拷贝并推进读位置。
// 名称：logger_read
// 地址：0xc060dc38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 logger_read(int param_1,undefined4 param_2,uint param_3)

{
  ushort *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 ***pppuStack_58;
  undefined4 ***pppuStack_54;
  undefined1 auStack_50 [44];

  piVar2 = *(int **)(param_1 + 0x78);
  uVar5 = (uint)&uStack_70 & 0xffffe000;
  iVar4 = *piVar2;
  uStack_60 = *(undefined4 *)(uVar5 + 0xc);
  iVar6 = iVar4 + 0x3c;
  iVar8 = iVar4 + 0x2c;
  pppuStack_58 = &pppuStack_58;
  uStack_64 = 0;
  uStack_5c = 0xc043a2f9;
  uStack_70 = param_3;
  uStack_6c = param_2;
  pppuStack_54 = pppuStack_58;
  do {
    while( true ) {
      mutex_lock(iVar6);
      prepare_to_wait(iVar8,&uStack_64,1);
      iVar7 = *(int *)(iVar4 + 0x48);
      iVar9 = piVar2[3];
      mutex_unlock(iVar6);
      if (iVar7 != iVar9) break;
      if (*(int *)(param_1 + 0x1c) << 0x14 < 0) {
        finish_wait(iVar8,&uStack_64);
        return 0xfffffff5;
      }
      if (**(int **)(*(int *)(uVar5 + 0xc) + 4) << 0x1f < 0) {
        finish_wait(iVar8,&uStack_64);
        return 0xfffffffc;
      }
      schedule(iVar8,&uStack_64);
    }
    finish_wait(iVar8);
    mutex_lock(iVar6);
    if ((char)piVar2[4] == '\0') {
      iVar7 = get_next_entry_by_uid
                        (iVar4,piVar2[3],
                         *(undefined4 *)(*(int *)(*(int *)(uVar5 + 0xc) + 0x308) + 0x14));
      piVar2[3] = iVar7;
      if (*(int *)(iVar4 + 0x48) != iVar7) {
LAB_c060dcae:
        if (piVar2[5] < 2) {
          iVar8 = 0x20;
        }
        else {
          iVar8 = 0x28;
        }
        puVar1 = (ushort *)get_entry_header(iVar4,iVar7,auStack_50);
        if (uStack_70 < (uint)*puVar1 + iVar8) {
          uVar3 = 0xffffffea;
        }
        else {
          uVar3 = do_read_log_to_user(iVar4,piVar2,uStack_6c);
        }
        mutex_unlock(iVar6);
        return uVar3;
      }
    }
    else {
      iVar7 = piVar2[3];
      if (*(int *)(iVar4 + 0x48) != iVar7) goto LAB_c060dcae;
    }
    mutex_unlock(iVar6);
  } while( true );
}
