// 功能：通过过程链接表转发对 DH_free 的调用。
// 名称：DH_free
// 地址：0xe8df8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DH_free(DH *dh)

{
  DH_free(dh);
  return;
}
