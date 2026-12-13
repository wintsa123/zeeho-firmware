// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0002850c
// 地址：0x2850c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002850c(int *param_1)

{
  FUN_00028480(param_1 + 1);
  if (*param_1 != 0) {
    FUN_0002850c();
  }
  FUN_00019314(param_1,0);
  return;
}
