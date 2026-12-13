// 功能：通过过程链接表转发对 BUF_MEM_free 的调用。
// 名称：BUF_MEM_free
// 地址：0xe64e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void BUF_MEM_free(BUF_MEM *a)

{
  BUF_MEM_free(a);
  return;
}
