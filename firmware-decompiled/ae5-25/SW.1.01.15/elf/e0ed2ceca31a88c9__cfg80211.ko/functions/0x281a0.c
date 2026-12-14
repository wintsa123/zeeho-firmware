// 功能：实现 cfg80211_mlme_disassoc：处理相关业务逻辑；调用 warn_slowpath_null，使用字符串 "net/wireless/mlme.c"，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_mlme_disassoc
// 地址：0x281a0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_mlme_disassoc
              (int *param_1,int param_2,int *param_3,undefined4 param_4,undefined4 param_5,
              undefined2 param_6,undefined1 param_7)

{
  int iVar1;
  int iVar2;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = *(int *)(param_2 + 0x1cc);
  local_28 = *(int *)(iVar2 + 0x8c);
  local_20 = param_5;
  local_1c = (uint)CONCAT12(param_7,param_6);
  if ((local_28 == 0) ||
     (*(short *)(local_28 + 0x6c) != (short)param_3[1] || *(int *)(local_28 + 0x68) != *param_3)) {
    iVar1 = -0x6b;
  }
  else {
    local_28 = local_28 + 0x48;
    local_24 = param_4;
    iVar1 = (**(code **)(*param_1 + 0xa4))(param_1 + 0x50,param_2,&local_28);
    if ((iVar1 == 0) && (*(int *)(iVar2 + 0x8c) != 0)) {
      warn_slowpath_null("net/wireless/mlme.c",0x181);
    }
  }
  return iVar1;
}
