// 功能：功能未能确认；检查条件 param_1[7] != 0。
// 名称：FUN_000347b2
// 地址：0x347b2
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void FUN_000347b2(int *param_1)

{
  if (param_1[7] != 0) {
    (**(code **)(*param_1 + 4))();
    param_1[7] = 0;
  }
  if (param_1[8] != 0) {
    (**(code **)(*param_1 + 4))();
    param_1[8] = 0;
  }
  if (param_1[9] != 0) {
    (**(code **)(*param_1 + 4))();
    param_1[9] = 0;
  }
  return;
}
