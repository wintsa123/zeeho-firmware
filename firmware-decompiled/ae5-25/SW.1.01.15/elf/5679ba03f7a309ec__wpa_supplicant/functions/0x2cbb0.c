// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0002cbb0
// 地址：0x2cbb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0002cbb0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (param_1 != 1) {
    if (param_1 - 5U < 2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
