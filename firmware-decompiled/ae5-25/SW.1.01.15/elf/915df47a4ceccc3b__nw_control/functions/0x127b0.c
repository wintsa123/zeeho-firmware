// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：FUN_000127b0
// 地址：0x127b0
// 组件：nw_control
// 反编译器：Ghidra 12.2

void FUN_000127b0(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_28 [24];

  FUN_00012670(auStack_28,"network_control","network_control","onWifiApEvent",0);
  __android_log_print(4,"network_control","onWifiApEvent: ifname:%s, msgType:%d",*param_2,
                      param_2[0xc]);
  FUN_00012754(auStack_28);
  return;
}
