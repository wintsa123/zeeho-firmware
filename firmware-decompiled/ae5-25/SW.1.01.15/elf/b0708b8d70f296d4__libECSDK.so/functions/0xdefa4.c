// 功能：通过过程链接表转发对 lh_retrieve 的调用。
// 名称：lh_retrieve
// 地址：0xdefa4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * lh_retrieve(_LHASH *lh,void *data)

{
  void *pvVar1;

  pvVar1 = lh_retrieve(lh,data);
  return pvVar1;
}
