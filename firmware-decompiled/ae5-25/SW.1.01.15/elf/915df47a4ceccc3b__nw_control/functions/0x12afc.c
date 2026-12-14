// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012670、__android_log_print、FUN_000128ac、FUN_00012754，使用字符串 "network_control"，根据条件分支处理。
// 名称：FUN_00012afc
// 地址：0x12afc
// 组件：nw_control
// 反编译器：Ghidra 12.2

void FUN_00012afc(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_28 [24];

  FUN_00012670(auStack_28,"network_control","network_control","onWifiStaEvent",0);
  __android_log_print(4,"network_control",
                      "Notify: ifname:%s, ssid:%s, BSSID:%s, msgType:%d, reason:%d",*param_2,
                      param_2[6],param_2[0xc],param_2[0x12],param_2[0x13]);
  if (param_2[0x12] == 8) {
    FUN_000128ac(param_2);
  }
  FUN_00012754(auStack_28);
  return;
}
