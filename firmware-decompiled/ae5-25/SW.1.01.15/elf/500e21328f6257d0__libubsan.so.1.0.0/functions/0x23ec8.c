// 功能：功能未能确认；函数体调用了 FUN_00022258。
// 名称：FUN_00023ec8
// 地址：0x23ec8
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_00023ec8(int *param_1)

{
  if (*param_1 != DAT_000c2bd8) {
    FUN_00022258(*param_1,param_1[1]);
  }
  return param_1;
}
