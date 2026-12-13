// 功能：将调用转交给 xmlMallocLoc。
// 名称：xmlMemMalloc
// 地址：0x49734
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlMemMalloc(undefined4 param_1)

{
  xmlMallocLoc(param_1,&DAT_000a8e66,0);
  return;
}
