// 功能：实现 mmc_can_secure_erase_trim：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段，使用常量 0x21a、0x150、0x400，返回处理结果。
// 名称：mmc_can_secure_erase_trim
// 地址：0x10f1c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_can_secure_erase_trim(int param_1)

{
  uint uVar1;

  uVar1 = *(byte *)(param_1 + 0x21a) & 1;
  if ((*(byte *)(param_1 + 0x21a) & 1) != 0) {
    uVar1 = ((*(uint *)(param_1 + 0x150) ^ 0x400) & 0x7ff) >> 10;
  }
  return uVar1;
}
