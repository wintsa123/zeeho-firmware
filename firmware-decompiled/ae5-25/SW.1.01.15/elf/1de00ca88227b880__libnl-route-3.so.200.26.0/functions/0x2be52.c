// 功能：内部函数：作为内部辅助例程执行数据处理；调用 rtnl_tc_handle2str、nl_dump，使用字符串 "target %s"。
// 名称：FUN_0002be52
// 地址：0x2be52
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002be52(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_28 [32];

  uVar1 = rtnl_tc_handle2str(*param_2,auStack_28,0x20);
  nl_dump(param_3," target %s",uVar1);
  return;
}
