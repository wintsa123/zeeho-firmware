// 功能：将调用转交给 xmlHashRemoveEntry3。
// 名称：xmlHashRemoveEntry
// 地址：0x47384
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlHashRemoveEntry(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  xmlHashRemoveEntry3(param_1,param_2,0,0,param_3,param_2,param_3);
  return;
}
