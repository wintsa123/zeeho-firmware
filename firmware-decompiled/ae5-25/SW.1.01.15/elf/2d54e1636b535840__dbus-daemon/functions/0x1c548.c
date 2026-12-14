// 功能：实现 thunk_FUN_0002fac0：处理相关业务逻辑；根据条件分支处理，读写参数对象字段。
// 名称：thunk_FUN_0002fac0
// 地址：0x1c548
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void thunk_FUN_0002fac0(int *param_1,int *param_2)

{
  int *piVar1;

  piVar1 = (int *)param_2[1];
  if (piVar1 == param_2) {
    *param_1 = 0;
  }
  else {
    *(int **)(*param_2 + 4) = piVar1;
    *piVar1 = *param_2;
    if ((int *)*param_1 == param_2) {
      *param_1 = param_2[1];
    }
  }
  *param_2 = 0;
  param_2[1] = 0;
  return;
}
