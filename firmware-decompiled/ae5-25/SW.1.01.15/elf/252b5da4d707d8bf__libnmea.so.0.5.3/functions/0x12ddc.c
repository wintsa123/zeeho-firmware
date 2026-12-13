// 功能：功能未能确认；通过 param_1 + 0xc 处的函数指针间接调用。
// 名称：nmea_gen_reset
// 地址：0x12ddc
// 组件：libnmea.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 nmea_gen_reset(int param_1)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0xc) == (code *)0x0) {
    return 1;
  }
                    /* WARNING: Could not recover jumptable at 0x00012de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(param_1 + 0xc))();
  return uVar1;
}
