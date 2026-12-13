// 功能：功能未能确认；可见循环处理逻辑。
// 名称：rtw_tim_map_anyone_be_set
// 地址：0x41ce8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_tim_map_anyone_be_set(int param_1,char *param_2)

{
  char *pcVar2;
  char *pcVar1;

  if (*(byte *)(param_1 + 0x1511) == 0) {
    return 0;
  }
  pcVar2 = param_2;
  do {
    pcVar1 = pcVar2 + 1;
    if (*pcVar2 != '\0') {
      return 1;
    }
    pcVar2 = pcVar1;
  } while (pcVar1 != param_2 + *(byte *)(param_1 + 0x1511));
  return 0;
}
