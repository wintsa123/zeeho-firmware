// 功能：功能未能确认；检查条件 param_2 != 1。
// 名称：FUN_418f41f4
// 地址：0x418f41f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418f41f4(int param_1,int param_2)

{
  int local_10;
  int local_c;

  local_10 = param_1;
  local_c = param_2;
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x38))(&local_10);
  if (param_2 != 1) {
    local_10 = local_c;
  }
  return local_10;
}
