// 功能：按字段序列化 CsrBtGattReadPresentationFormatCfm 消息。
// 名称：CsrBtGattReadPresentationFormatCfmSer
// 地址：0x20f3b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4
CsrBtGattReadPresentationFormatCfmSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint16Ser(param_1,param_2,param_3[4]);
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 6));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 8));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((int)param_3 + 0x11));
  CsrUint16Ser(param_1,param_2,param_3[9]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 10));
  CsrUint16Ser(param_1,param_2,param_3[0xb]);
  CsrUint16Ser(param_1,param_2,param_3[0xc]);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
