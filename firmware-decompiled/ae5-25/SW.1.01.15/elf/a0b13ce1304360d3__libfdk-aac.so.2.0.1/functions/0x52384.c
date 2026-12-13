// 功能：将调用转交给 FUN_000a4858。
// 名称：FUN_00052384
// 地址：0x52384
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00052384(int param_1,int param_2)

{
  FUN_000a4858((int)((ulonglong)((longlong)param_1 * 0x55555680) >> 0x20) << 1,param_2 + -2);
  return;
}
