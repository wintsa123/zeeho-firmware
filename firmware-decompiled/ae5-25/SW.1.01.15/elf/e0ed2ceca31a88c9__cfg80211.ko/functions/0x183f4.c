// 功能：实现 nl80211_setdel_pmksa：处理相关业务逻辑；调用 __memzero、warn_slowpath_null，使用字符串 "net/wireless/nl80211.c"，根据条件分支处理，读写参数对象字段。
// 名称：nl80211_setdel_pmksa
// 地址：0x183f4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 nl80211_setdel_pmksa(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int iVar5;
  int local_18;
  int local_14;

  piVar4 = *(int **)(param_2 + 0x18);
  iVar5 = *(int *)(param_2 + 0x1c);
  __memzero(&local_18,8);
  local_18 = *(int *)(*(int *)(param_2 + 0x14) + 0x18);
  if ((local_18 == 0) || (local_14 = *(int *)(*(int *)(param_2 + 0x14) + 0x154), local_14 == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    local_18 = local_18 + 4;
    local_14 = local_14 + 4;
    iVar2 = *(int *)(*(int *)(iVar5 + 0x1cc) + 4);
    if ((iVar2 == 2 || iVar2 == 8) ||
       ((iVar2 == 3 && ((int)((uint)*(byte *)(piVar4 + 0x5d) << 0x1c) < 0)))) {
      if (**(char **)(param_2 + 0xc) == '4') {
        pcVar3 = *(code **)(*piVar4 + 0xe4);
      }
      else {
        if (**(char **)(param_2 + 0xc) != '5') {
          warn_slowpath_null("net/wireless/nl80211.c",0x22f9);
          return 0xffffffa1;
        }
        pcVar3 = *(code **)(*piVar4 + 0xe8);
      }
      if (pcVar3 != (code *)0x0) {
        uVar1 = (*pcVar3)(piVar4 + 0x50,iVar5,&local_18);
        return uVar1;
      }
    }
    uVar1 = 0xffffffa1;
  }
  return uVar1;
}
