// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0001f790
// 地址：0x1f790
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_0001f790(int param_1)

{
  uint uVar1;

  uVar1 = param_1 - 0x30;
  if (9 < (uVar1 & 0xff)) {
    if (param_1 - 0x61U < 6) {
      return param_1 - 0x57;
    }
    if (param_1 - 0x41U < 6) {
      return param_1 - 0x37;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
