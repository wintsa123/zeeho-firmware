// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000310e8
// 地址：0x310e8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000310e8(undefined4 *param_1,int *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar4;
  char *pcVar3;

  if (param_1[1] != param_2[1]) {
    return 0;
  }
  pcVar2 = (char *)*param_1;
  if (pcVar2 != pcVar2 + param_1[1]) {
    pcVar1 = (char *)(*param_2 + -1);
    pcVar4 = pcVar2;
    do {
      pcVar3 = pcVar4 + 1;
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 != *pcVar4) {
        return 0;
      }
      pcVar4 = pcVar3;
    } while (pcVar2 + param_1[1] != pcVar3);
  }
  return 1;
}
