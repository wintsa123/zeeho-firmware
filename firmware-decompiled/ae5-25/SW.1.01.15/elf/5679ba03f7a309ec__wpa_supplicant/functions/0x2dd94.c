// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_s_506F9A02_000f8a20、DAT_000f6aa0，根据条件分支处理，返回处理结果。
// 名称：FUN_0002dd94
// 地址：0x2dd94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined * FUN_0002dd94(int param_1)

{
  undefined *puVar1;

  if (param_1 - 1U < 7) {
    puVar1 = (&PTR_s_506F9A02_000f8a20)[param_1 - 1U];
  }
  else {
    puVar1 = &DAT_000f6aa0;
  }
  return puVar1;
}
