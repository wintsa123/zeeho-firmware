// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000311a8
// 地址：0x311a8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000311a8(undefined4 *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  pcVar2 = (char *)*param_1;
  if (pcVar2 != pcVar2 + param_1[1]) {
    pcVar1 = param_2;
    pcVar4 = pcVar2;
    do {
      param_2 = pcVar1 + 1;
      if (*pcVar1 == '\0') {
        return false;
      }
      pcVar3 = pcVar4 + 1;
      if (*pcVar4 != *pcVar1) {
        return false;
      }
      pcVar1 = param_2;
      pcVar4 = pcVar3;
    } while (pcVar2 + param_1[1] != pcVar3);
  }
  return *param_2 == '\0';
}
