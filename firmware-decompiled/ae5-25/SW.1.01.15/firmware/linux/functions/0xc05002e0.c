// 功能：功能未能确认；可见将 0xffffffdd 写入 param_2 偏移 0x30 处的操作。
// 名称：keyring_detect_cycle_iterator
// 地址：0xc05002e0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool keyring_detect_cycle_iterator(uint param_1,int param_2)

{
  bool bVar1;

  bVar1 = *(uint *)(param_2 + 0x14) == (param_1 & 0xfffffffc);
  if (bVar1) {
    *(undefined4 *)(param_2 + 0x30) = 0xffffffdd;
  }
  return bVar1;
}
