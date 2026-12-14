// 功能：实现 utf8size：检查条件或比较数据并返回判断结果；调用 utf8size_lazy，返回处理结果。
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
