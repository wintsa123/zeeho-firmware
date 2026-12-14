// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_s_EXCESSIVE_00091ff4、DAT_0009d144，根据条件分支处理，返回处理结果。
// 名称：FUN_00033c74
// 地址：0x33c74
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined * FUN_00033c74(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 6) {
    puVar1 = (&PTR_s_EXCESSIVE_00091ff4)[param_1];
  }
  else {
    puVar1 = &DAT_0009d144;
  }
  return puVar1;
}
