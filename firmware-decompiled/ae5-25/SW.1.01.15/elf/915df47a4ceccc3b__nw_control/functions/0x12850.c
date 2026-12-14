// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012670、__android_log_print、FUN_00012754，使用字符串 "network_control"。
// 名称：FUN_00012850
// 地址：0x12850
// 组件：nw_control
// 反编译器：Ghidra 12.2

void FUN_00012850(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_28 [24];

  FUN_00012670(auStack_28,"network_control","network_control","onNetlinkEvent",0);
  __android_log_print(4,"network_control",
                      "Notify: ifname:%s, selfMacAddr:%s, peerIpAddr:%s, peerMacAddr:%s, msgType:%d"
                      ,param_2[1],param_2[7],param_2[0x13],param_2[0xd],*param_2);
  FUN_00012754(auStack_28);
  return;
}
