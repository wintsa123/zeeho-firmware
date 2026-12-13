// 功能：读取并返回 param_1 偏移 4 处的字段。
// 名称：CsrAbcspTxMsgLength
// 地址：0x336f4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 CsrAbcspTxMsgLength(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}
