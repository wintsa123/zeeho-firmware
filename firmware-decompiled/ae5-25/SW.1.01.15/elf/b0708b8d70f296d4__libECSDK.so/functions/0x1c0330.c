// 功能：调用 OBJ_bsearch_ex_ 并返回其结果。
// 名称：OBJ_bsearch_
// 地址：0x1c0330
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * OBJ_bsearch_(void *key,void *base,int num,int size,cmp *cmp)

{
  void *pvVar1;

  pvVar1 = OBJ_bsearch_ex_(key,base,num,size,cmp,0);
  return pvVar1;
}
