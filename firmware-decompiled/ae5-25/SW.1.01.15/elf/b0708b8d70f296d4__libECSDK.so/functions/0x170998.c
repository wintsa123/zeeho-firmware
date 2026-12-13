// 功能：功能未能确认；可见对 U32LE_AT 的调用。
// 名称：U64LE_AT
// 地址：0x170998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void U64LE_AT(int param_1)

{
  U32LE_AT(param_1 + 4);
  U32LE_AT(param_1);
  return;
}
