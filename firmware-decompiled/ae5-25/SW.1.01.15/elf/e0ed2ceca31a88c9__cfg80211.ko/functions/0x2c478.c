// 功能：实现 cfg80211_wext_giwfreq：处理相关业务逻辑；调用 software_udf、cfg80211_mgd_wext_giwfreq、cfg80211_ibss_wext_giwfreq，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_giwfreq
// 地址：0x2c478
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_wext_giwfreq(int param_1,undefined4 param_2,uint *param_3)

{
  ushort uVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_28 [5];

  piVar4 = *(int **)(param_1 + 0x1cc);
  iVar5 = *piVar4;
  if (iVar5 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)software_udf(2,0x2c4dc);
    (*pcVar2)();
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  iVar3 = piVar4[1];
  if (iVar3 == 2) {
    iVar5 = cfg80211_mgd_wext_giwfreq();
    return iVar5;
  }
  if (iVar3 == 6) {
    pcVar2 = *(code **)(*(int *)(iVar5 + -0x140) + 0x134);
    if (pcVar2 != (code *)0x0) {
      iVar5 = (*pcVar2)(iVar5,piVar4,local_28);
      if (iVar5 == 0) {
        uVar1 = *(ushort *)(local_28[0] + 4);
        *(undefined2 *)(param_3 + 1) = 6;
        *param_3 = (uint)uVar1;
        return 0;
      }
      return iVar5;
    }
  }
  else if (iVar3 == 1) {
    iVar5 = cfg80211_ibss_wext_giwfreq();
    return iVar5;
  }
  return -0x16;
}
