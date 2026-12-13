// 功能：功能未能确认；函数体调用了 FUN_000e5414。
// 名称：FUN_000e7084
// 地址：0xe7084
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int * FUN_000e7084(int *param_1)

{
  if (*param_1 != DAT_00189ad8) {
    FUN_000e5414(*param_1,param_1[1]);
  }
  return param_1;
}
