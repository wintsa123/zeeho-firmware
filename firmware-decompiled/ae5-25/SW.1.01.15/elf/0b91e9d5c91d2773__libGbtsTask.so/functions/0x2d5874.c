// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 CsrCmnListSearch、ap_is_log_enable、get_log_level、__android_log_print、CsrBtGattAppScanRspWhitelistStatusHandler，使用字符串 "%s gattId:%04X mask:%04X"，并访问全局量 LAB_002d58a2，根据条件分支处理。
// 名称：FUN_002d5874
// 地址：0x2d5874
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d5874(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar4 = *param_1;
  iVar2 = CsrCmnListSearch(iVar4 + 0x28,CsrBtGattAppInstFindGattId,param_2 + 0x24);
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    if (iVar2 != 0) goto LAB_002d58a2;
  }
  else {
    __android_log_print(4,&DAT_002fd634,"%s gattId:%04X mask:%04X","csrBtGattClearLeProcedureMask",
                        *(undefined4 *)(iVar2 + 8),param_3);
LAB_002d58a2:
    *(ushort *)(iVar2 + 0x54) = *(ushort *)(iVar2 + 0x54) & ~(ushort)param_3;
    if (param_3 == 0x808) {
      if (iVar1 == __stack_chk_guard) {
        CsrBtGattAppScanRspWhitelistStatusHandler(iVar4,*(undefined4 *)(iVar2 + 8));
        return;
      }
      goto LAB_002d58fc;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_002d58fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
