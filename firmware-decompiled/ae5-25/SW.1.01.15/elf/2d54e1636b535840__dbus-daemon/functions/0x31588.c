// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00031588
// 地址：0x31588
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00031588(int *param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;

  if (param_3 <= param_1[1] - param_2) {
    pcVar2 = (char *)(param_2 + *param_1);
    do {
      if (pcVar2 == (char *)(param_2 + *param_1) + param_3) {
        return 1;
      }
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 == '\0');
  }
  return 0;
}
