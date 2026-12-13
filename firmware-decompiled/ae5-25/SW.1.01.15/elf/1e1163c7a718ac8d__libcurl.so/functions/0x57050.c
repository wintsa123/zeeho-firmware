// 功能：返回表达式 (param_2 & *(uint *)(DAT_00076d34 + 8)) != 0 的值。
// 名称：FUN_00057050
// 地址：0x57050
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

bool FUN_00057050(undefined4 param_1,uint param_2)

{
  return (param_2 & *(uint *)(DAT_00076d34 + 8)) != 0;
}
