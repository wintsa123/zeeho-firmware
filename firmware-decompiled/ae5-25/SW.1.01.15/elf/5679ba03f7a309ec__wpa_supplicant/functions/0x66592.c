// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xd18。
// 名称：FUN_00066592
// 地址：0x66592
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00066592(int param_1)

{
  if ((int)((uint)*(byte *)(param_1 + 0xd18) << 0x1f) < 0) {
    *(byte *)(param_1 + 0xd18) = *(byte *)(param_1 + 0xd18) & 0xfe;
  }
  return;
}
