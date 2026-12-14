// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032df4，操作全局量 DAT_000d0250，根据条件分支处理，返回处理结果。
// 名称：FUN_00032f98
// 地址：0x32f98
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined1 * FUN_00032f98(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    DAT_000d0250 = 0;
  }
  else {
    FUN_00032df4(&DAT_000d0250,0x81,param_1,param_2,param_4);
  }
  return &DAT_000d0250;
}
