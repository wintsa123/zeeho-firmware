// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x274，返回处理结果。
// 名称：FUN_000aabca
// 地址：0xaabca
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000aabca(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = (*(byte *)(param_1 + 0x274) & 0x1f) >> 4;
  }
  return uVar1;
}
