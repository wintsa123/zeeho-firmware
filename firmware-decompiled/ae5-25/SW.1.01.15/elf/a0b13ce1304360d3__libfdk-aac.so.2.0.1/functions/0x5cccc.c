// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_0005cccc
// 地址：0x5cccc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0005cccc(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*param_1 == 0) {
    return;
  }
  FUN_0005b028(*param_1 + 100);
  FUN_0005b000(param_1);
  return;
}
