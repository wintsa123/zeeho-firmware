// 功能：将调用转交给 xmlMemStrdupLoc。
// 名称：xmlMemoryStrdup
// 地址：0x52bd8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlMemoryStrdup(undefined4 param_1)

{
  xmlMemStrdupLoc(param_1,&DAT_000c6ae0,0);
  return;
}
