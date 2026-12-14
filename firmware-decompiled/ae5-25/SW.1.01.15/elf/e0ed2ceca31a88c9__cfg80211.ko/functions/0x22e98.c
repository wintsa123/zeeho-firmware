// 功能：实现 cfg80211_rx_unprot_mlme_mgmt：处理相关业务逻辑；调用 func_0x0002271c、warn_slowpath_null、FUN_0001bbfc，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rx_unprot_mlme_mgmt
// 地址：0x22e98
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_rx_unprot_mlme_mgmt(int param_1,ushort *param_2,uint param_3)

{
  undefined4 uVar1;

  if (**(int **)(param_1 + 0x1cc) == 0) {
    func_0x0002271c();
    return;
  }
  if (param_3 < 2) {
    warn_slowpath_null("net/wireless/nl80211.c",0x33da,param_3,param_3);
  }
  else {
    if ((*param_2 & 0xfc) == 0xc0) {
      uVar1 = 0x46;
    }
    else {
      uVar1 = 0x47;
    }
    FUN_0001bbfc(**(int **)(param_1 + 0x1cc) + -0x140,param_1,param_2,param_3,uVar1,0x2080020,
                 0xffffffff);
  }
  return;
}
