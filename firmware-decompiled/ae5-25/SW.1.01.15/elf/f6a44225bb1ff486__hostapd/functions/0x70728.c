// 功能：功能未能确认；函数体调用了 FUN_00072d14、FUN_00033dac。
// 名称：FUN_00070728
// 地址：0x70728
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00070728(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00072d14(**(undefined4 **)(param_1 + 0xe4),*param_2,param_3,*(undefined4 **)(param_1 + 0xe4),
               param_4);
  if ((undefined4 *)param_2[4] != param_2 + 8) {
    FUN_00033dac();
  }
  param_2[4] = 0;
  FUN_00033dac(param_2[1]);
  param_2[1] = 0;
  return;
}
