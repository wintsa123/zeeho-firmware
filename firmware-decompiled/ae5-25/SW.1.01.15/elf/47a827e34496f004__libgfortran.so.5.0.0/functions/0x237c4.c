// 功能：将调用转交给 writev。
// 名称：FUN_000237c4
// 地址：0x237c4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000237c4(iovec *param_1,int param_2)

{
  writev(2,param_1,param_2);
  return;
}
