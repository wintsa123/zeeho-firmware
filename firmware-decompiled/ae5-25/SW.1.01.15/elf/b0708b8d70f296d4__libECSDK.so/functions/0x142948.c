// 功能：功能未能确认；可见对 utf8size_lazy 的调用。
// 名称：utf8size
// 地址：0x142948
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int utf8size(void)

{
  int iVar1;

  iVar1 = utf8size_lazy();
  return iVar1 + 1;
}
