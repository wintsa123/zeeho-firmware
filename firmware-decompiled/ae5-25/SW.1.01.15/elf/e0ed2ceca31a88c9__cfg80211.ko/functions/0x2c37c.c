// 功能：实现 cfg80211_wext_giwrate：处理相关业务逻辑；调用 software_udf、mutex_lock、mutex_unlock、cfg80211_calculate_bitrate，操作全局量 DAT_000390a8、DAT_000390d8，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_wext_giwrate
// 地址：0x2c37c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_wext_giwrate(int param_1,undefined4 param_2,int *param_3)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_26;
  undefined2 local_22;

  piVar3 = *(int **)(param_1 + 0x1cc);
  iVar4 = *piVar3;
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x2c424);
    (*pcVar1)();
  }
  if ((piVar3[1] == 2) && (*(int *)(*(int *)(iVar4 + -0x140) + 0x44) != 0)) {
    piVar5 = piVar3 + 8;
    mutex_lock(piVar5);
    iVar2 = piVar3[0x23];
    if (iVar2 == 0) {
      mutex_unlock(piVar5);
      return -0x5f;
    }
    local_26 = *(undefined4 *)(iVar2 + 0x68);
    local_22 = *(undefined2 *)(iVar2 + 0x6c);
    mutex_unlock(piVar5);
    iVar4 = (**(code **)(*(int *)(iVar4 + -0x140) + 0x44))(iVar4,param_1,&local_26,&DAT_000390a8);
    if (iVar4 != 0) {
      return iVar4;
    }
    if ((DAT_000390a8 & 0x100) != 0) {
      iVar4 = cfg80211_calculate_bitrate(&DAT_000390d8);
      *param_3 = iVar4 * 100000;
      return 0;
    }
  }
  return -0x5f;
}
