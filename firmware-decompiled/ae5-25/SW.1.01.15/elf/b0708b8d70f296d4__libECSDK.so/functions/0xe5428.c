// 功能：通过过程链接表转发对 BUF_memdup 的调用。
// 名称：BUF_memdup
// 地址：0xe5428
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * BUF_memdup(void *data,size_t siz)

{
  void *pvVar1;

  pvVar1 = BUF_memdup(data,siz);
  return pvVar1;
}
