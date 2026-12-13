// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00030fc0
// 地址：0x30fc0
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030fc0(int *param_1,int param_2,int *param_3)

{
  char *pcVar1;

  if (param_2 < param_1[1]) {
    pcVar1 = (char *)(*param_1 + param_2 + -1);
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != ' ' && *pcVar1 != '\t') break;
      param_2 = param_2 + 1;
    } while (param_2 != param_1[1]);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = param_2;
  }
  return;
}
