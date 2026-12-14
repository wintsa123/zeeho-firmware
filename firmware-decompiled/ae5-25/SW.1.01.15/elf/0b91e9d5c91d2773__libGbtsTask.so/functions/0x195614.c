// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListDeinit、CsrBtSdGattDbDeallocateInstance，使用字符串 "Changing deviceInfo->gattDbState state from %…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_00195614
// 地址：0x195614
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00195614(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  iVar2 = __stack_chk_guard;
  iVar8 = *(int *)(param_1 + 0xc4);
  if (iVar8 != 0) {
    if (param_3 == 0xf && param_2 == 0) {
      cVar1 = *(char *)(iVar8 + 0x40);
    }
    else {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,&DAT_002fd634,"Changing deviceInfo->gattDbState state from %d to %d",
                            *(undefined1 *)(param_1 + 200),0);
      }
      *(undefined1 *)(param_1 + 200) = 0;
      CsrCmnListDeinit(iVar8 + 0x18);
      cVar1 = *(char *)(iVar8 + 0x40);
    }
    if (cVar1 == '\0') {
      CsrBtSdGattDbDeallocateInstance(iVar8);
      *(undefined4 *)(param_1 + 0xc4) = 0;
      iVar8 = ap_is_log_enable();
      if ((iVar8 != 0) && (iVar8 = get_log_level(), 1 < iVar8)) {
        __android_log_print(4,&DAT_002fd634,"Changing deviceInfo->gattDbState state from %d to %d",
                            *(undefined1 *)(param_1 + 200),0);
      }
      *(undefined1 *)(param_1 + 200) = 0;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x18);
      uVar3 = *(undefined4 *)(param_1 + 8);
      uVar5 = *(undefined4 *)(param_1 + 0xc);
      uVar7 = 0;
      do {
        iVar4 = uVar7 * 2;
        uVar7 = uVar7 + 1 & 0xff;
        CsrBtSdSendDiscoverGattDatabaseCfm
                  (*(undefined2 *)(iVar8 + iVar4 + 0x42),(uVar6 & 0xfff) >> 0xb,uVar3,uVar5,iVar8,
                   param_2,param_3);
      } while (uVar7 < *(byte *)(iVar8 + 0x40));
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
