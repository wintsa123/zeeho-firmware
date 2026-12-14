// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00066518，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00066574
// 地址：0x66574
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00066574(int param_1)

{
  if ((*(byte *)(param_1 + 0xd18) & 3) == 0) {
    *(byte *)(param_1 + 0xd18) = *(byte *)(param_1 + 0xd18) & 0x9d | 0x20;
    FUN_00066518();
  }
  return 0;
}
