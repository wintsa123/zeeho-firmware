// 功能：通过过程链接表转发对 OBJ_bsearch_ex_ 的调用。
// 名称：OBJ_bsearch_ex_
// 地址：0xdf958
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * OBJ_bsearch_ex_(void *key,void *base,int num,int size,cmp *cmp,int flags)

{
  void *pvVar1;

  pvVar1 = OBJ_bsearch_ex_(key,base,num,size,cmp,flags);
  return pvVar1;
}
