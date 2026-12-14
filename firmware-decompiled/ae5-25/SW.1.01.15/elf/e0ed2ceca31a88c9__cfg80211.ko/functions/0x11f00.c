// 功能：实现 ieee80211_mandatory_rates：处理相关业务逻辑；调用 warn_slowpath_null，使用字符串 "net/wireless/util.c"，根据条件分支处理，包含循环遍历。
// 名称：ieee80211_mandatory_rates
// 地址：0x11f00
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

uint ieee80211_mandatory_rates(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  if (param_1 == 0) {
    warn_slowpath_null("net/wireless/util.c",0x2f,param_3,param_4,param_4);
    return 1;
  }
  if (*(int *)(param_1 + 8) == 0) {
    if (param_2 - 1U < 2) {
      uVar6 = 8;
    }
    else {
      uVar6 = 4;
    }
  }
  else {
    uVar6 = 2;
  }
  puVar4 = *(uint **)(param_1 + 4);
  if ((int)*(uint *)(param_1 + 0x10) < 1) {
    return 0;
  }
  uVar5 = 0;
  uVar2 = 0;
  do {
    uVar3 = *puVar4;
    uVar1 = uVar5 & 0xff;
    uVar5 = uVar5 + 1;
    puVar4 = puVar4 + 3;
    if ((uVar6 & uVar3) != 0) {
      uVar2 = uVar2 | 1 << uVar1;
    }
  } while (uVar5 != *(uint *)(param_1 + 0x10));
  return uVar2;
}
