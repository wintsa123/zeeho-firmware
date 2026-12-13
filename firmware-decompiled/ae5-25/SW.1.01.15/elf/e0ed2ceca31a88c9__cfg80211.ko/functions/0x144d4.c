// 功能：判断是否为 world_regdom。
// 名称：is_world_regdom
// 地址：0x144d4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

bool is_world_regdom(char *param_1)

{
  if ((param_1 == (char *)0x0) || (*param_1 != '0')) {
    return false;
  }
  return param_1[1] == '0';
}
