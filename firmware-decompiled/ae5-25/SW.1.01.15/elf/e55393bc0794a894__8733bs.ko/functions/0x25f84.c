// 功能：功能未能确认；可见循环处理逻辑。
// 名称：ieee80211_is_empty_essid
// 地址：0x25f84
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 ieee80211_is_empty_essid(char *param_1,int param_2)

{
  char *pcVar1;

  if ((param_2 == 1) && (*param_1 == ' ')) {
    return 1;
  }
  pcVar1 = param_1 + param_2;
  do {
    if (pcVar1 == param_1) {
      return 1;
    }
    pcVar1 = pcVar1 + -1;
  } while (*pcVar1 == '\0');
  return 0;
}
