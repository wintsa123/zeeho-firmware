// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00074714，返回处理结果。
// 名称：FUN_00074764
// 地址：0x74764
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_00074764(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;

  uVar1 = FUN_00074714(param_1 / 10,param_2,(int)((ulonglong)param_1 * 0xcccccccd),
                       (int)((ulonglong)param_1 * 0xcccccccd >> 0x20),param_4);
  return param_1 % 10 == uVar1;
}
