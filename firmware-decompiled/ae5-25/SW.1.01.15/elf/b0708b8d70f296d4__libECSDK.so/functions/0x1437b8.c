// 功能：实现 utf8islower：处理相关业务逻辑；调用 utf8uprcodepoint，返回处理结果。
// 名称：utf8islower
// 地址：0x1437b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool utf8islower(int param_1)

{
  int iVar1;

  iVar1 = utf8uprcodepoint();
  return param_1 != iVar1;
}
