// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200、0x100、0xffffffff，返回处理结果。
// 名称：FUN_000470aa
// 地址：0x470aa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000470aa(uint param_1,int param_2)

{
  undefined4 uVar1;

  if ((int)(param_1 << 0x16) < 0) {
    return 0x200;
  }
  if ((int)(param_1 << 0x17) < 0) {
    return 0x100;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    return 0x10;
  }
  if ((int)(param_1 << 0x19) < 0) {
    return 0x40;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    return 8;
  }
  if (param_2 == 0) {
    return 0xffffffff;
  }
  if ((param_1 & 1) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
