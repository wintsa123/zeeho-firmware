// 功能：实现 cfg80211_rtw_dump_station：输出日志或调试信息；调用 rtw_sta_info_get_by_idx、__local_bh_enable_ip、_rtw_memcpy、_rtw_get_passing_time_ms，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_rtw_dump_station
// 地址：0x829d2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
cfg80211_rtw_dump_station
          (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [7];
  undefined1 auStack_19 [5];

  iVar3 = *(int *)(param_2 + 0x480);
  *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
  iVar1 = rtw_sta_info_get_by_idx(iVar3 + 0x13b8,param_3,auStack_19);
  __local_bh_enable_ip(0x82a04,0x200);
  if (iVar1 == 0 && (*(uint *)(iVar3 + 0x18) & 0x200) == 0) {
    uVar2 = 0xfffffffe;
  }
  else if (iVar1 == 0) {
    *param_5 = 0;
    param_5[1] = 0;
    uVar2 = 0;
  }
  else {
    _rtw_memcpy(param_4,iVar1 + 0x21,6);
    *param_5 = 0x80;
    param_5[1] = 0;
    *(char *)((int)param_5 + 0x25) = *(char *)(iVar1 + 0x30) + -100;
    *param_5 = 0x82;
    param_5[1] = 0;
    uVar2 = _rtw_get_passing_time_ms(*(undefined4 *)(iVar1 + 0x2c8));
    param_5[3] = uVar2;
    uVar2 = 0;
  }
  return uVar2;
}
