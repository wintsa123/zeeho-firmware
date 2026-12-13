// 功能：按字段序列化 DM_HCI_ULP_ADVERTISING_REPORT_IND_T 消息。
// 名称：DM_HCI_ULP_ADVERTISING_REPORT_IND_TSer
// 地址：0x219b3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4
DM_HCI_ULP_ADVERTISING_REPORT_IND_TSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 5));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 6));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0xe));
  CsrUint16Ser(param_1,param_2,param_3[0xf]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  CsrMemCpySer(param_1,param_2,*(undefined4 *)(param_3 + 0x12),*(undefined1 *)(param_3 + 0x10));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x14));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
