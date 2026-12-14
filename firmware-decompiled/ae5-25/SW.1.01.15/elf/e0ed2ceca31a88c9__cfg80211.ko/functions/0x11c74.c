// 功能：实现 ieee80211_ie_split_ric：复制、移动或整理数据；操作全局量 LAB_00011cbc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ieee80211_ie_split_ric
// 地址：0x11c74
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint ieee80211_ie_split_ric
               (int param_1,uint param_2,int param_3,int param_4,int param_5,int param_6,
               uint param_7)

{
  char *pcVar1;
  char *pcVar2;

  if (param_7 < param_2) {
    do {
      pcVar2 = (char *)(param_1 + param_7);
      if (param_4 < 1) {
        return param_7;
      }
      pcVar1 = (char *)(param_3 + -1);
      while (pcVar1 = pcVar1 + 1, *pcVar1 != *pcVar2) {
        if (pcVar1 == (char *)(param_4 + -1 + param_3)) {
          return param_7;
        }
      }
      param_7 = param_7 + 2 + (uint)*(byte *)(param_1 + param_7 + 1);
      if (param_6 != 0 && *pcVar2 == '9') {
        do {
          while( true ) {
            if (param_2 <= param_7) {
              return param_7;
            }
            if (0 < param_6) break;
            param_7 = param_7 + *(byte *)(param_1 + param_7 + 1) + 2;
          }
          pcVar2 = (char *)(param_5 + -1);
          pcVar1 = pcVar2 + param_6;
          do {
            pcVar2 = pcVar2 + 1;
            if (*pcVar2 == *(char *)(param_1 + param_7)) goto LAB_00011cbc;
          } while (pcVar2 != pcVar1);
          param_7 = param_7 + *(byte *)(param_1 + param_7 + 1) + 2;
        } while( true );
      }
LAB_00011cbc:
    } while (param_7 < param_2);
  }
  return param_7;
}
