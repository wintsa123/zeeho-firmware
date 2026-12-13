// 功能：功能未能确认；函数体调用了 FUN_0002fb4c。
// 名称：FUN_0002fb54
// 地址：0x2fb54
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002fb54(int *param_1,int param_2)

{
  int *piVar1;

  for (piVar1 = (int *)FUN_0002fb4c(); (piVar1 != (int *)0x0 && (piVar1[2] != param_2));
      piVar1 = (int *)*piVar1) {
    if ((int *)*param_1 == piVar1) {
      return 0;
    }
  }
  return (int)piVar1;
}
