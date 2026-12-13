// 功能：将调用转交给 scnprintf。
// 名称：param_get_uint
// 地址：0xc042eb64
// 组件：Linux
// 反编译器：Ghidra 12.2

void param_get_uint(undefined4 param_1,int param_2)

{
  scnprintf(param_1,0x1000,"%u",**(undefined4 **)(param_2 + 0x10));
  return;
}
