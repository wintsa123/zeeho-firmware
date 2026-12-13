// 功能：按字段序列化 CsrBtAvrcpConnectCfm 消息。
// 名称：CsrBtAvrcpConnectCfmSer
// 地址：0x1c74fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 CsrBtAvrcpConnectCfmSer(undefined4 param_1,undefined4 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar1);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 1));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 4));
  CsrUint16Ser(param_1,param_2,param_3[5]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 6));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 8));
  CsrUint16Ser(param_1,param_2,param_3[10]);
  CsrUint16Ser(param_1,param_2,param_3[0xb]);
  CsrMemCpySer(param_1,param_2,param_3 + 0xc,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0xe,4);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 0x10));
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x12));
  CsrUint16Ser(param_1,param_2,param_3[0x14]);
  CsrUint16Ser(param_1,param_2,param_3[0x15]);
  CsrMemCpySer(param_1,param_2,param_3 + 0x16,4);
  CsrMemCpySer(param_1,param_2,param_3 + 0x18,4);
  CsrUint16Ser(param_1,param_2,param_3[0x1a]);
  CsrUint16Ser(param_1,param_2,param_3[0x1b]);
  CsrUint32Ser(param_1,param_2,*(undefined4 *)(param_3 + 0x1c));
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0xc));
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0xe));
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x16));
  CsrCharStringSer(param_1,param_2,*(undefined4 *)(param_3 + 0x18));
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}
