// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x480、0x1300860、0x60a，返回处理结果。
// 名称：FUN_00028b42
// 地址：0x28b42
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

byte FUN_00028b42(int param_1)

{
  if ((param_1 == 0) || ((*(uint *)(param_1 + 0x480) & 0x1300860) == 0)) {
    return 0;
  }
  return *(byte *)(param_1 + 0x60a) & 1;
}
