// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ebfbc，包含循环遍历，返回处理结果。
// 名称：FUN_00074714
// 地址：0x74714
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00074714(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  int extraout_r1_00;
  uint uVar1;

  uVar1 = 0;
  for (; param_1 != 0; param_1 = (param_1 / 10) / 10) {
    FUN_000ebfbc(param_1 / 10,10,(int)((ulonglong)param_1 * 0xcccccccd),
                 (int)((ulonglong)param_1 * 0xcccccccd >> 0x20),param_4);
    uVar1 = uVar1 + (param_1 % 10) * 3 + extraout_r1_00;
  }
  FUN_000ebfbc(10 - uVar1 % 10,10,(int)((ulonglong)uVar1 * 0xcccccccd),
               (int)((ulonglong)uVar1 * 0xcccccccd >> 0x20),param_4);
  return extraout_r1;
}
