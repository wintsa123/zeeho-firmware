// 功能：将调用转交给 sort。
// 名称：sort_range
// 地址：0xc0431c00
// 组件：Linux
// 反编译器：Ghidra 12.2

void sort_range(undefined4 param_1,undefined4 param_2)

{
  sort(param_1,param_2,0x10,0xc04318fd,0);
  return;
}
