// 功能：将调用转交给 FUN_0002cf84。
// 名称：FUN_0002d41c
// 地址：0x2d41c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002d41c(int param_1,undefined4 param_2,int param_3)

{
  FUN_0002cf84(param_2,0x66,param_3,1,
               **(int **)(*(int *)(param_1 + 0x10) + param_3 * 0x10 + 0xc) + 1);
  return;
}
