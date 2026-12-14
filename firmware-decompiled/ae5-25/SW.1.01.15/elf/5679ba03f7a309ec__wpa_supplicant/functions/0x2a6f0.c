// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0002a6f0
// 地址：0x2a6f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a6f0(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 0x21) {
    return 0x20;
  }
  if (param_1 < 0x31) {
    uVar1 = 0x30;
  }
  else {
    uVar1 = 0x40;
  }
  return uVar1;
}
