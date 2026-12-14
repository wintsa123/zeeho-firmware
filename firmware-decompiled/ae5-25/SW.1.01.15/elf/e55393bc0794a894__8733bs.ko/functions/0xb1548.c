// 功能：实现 rtl8733b_fill_txdesc_force_bmc_camid：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x200000、0xffffff80。
// 名称：rtl8733b_fill_txdesc_force_bmc_camid
// 地址：0xb1548
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_fill_txdesc_force_bmc_camid(int param_1,int param_2)

{
  uint uVar1;

  if (((*(char *)(param_1 + 0x19) != '\0') && (*(char *)(param_1 + 2) == '\0')) &&
     (*(char *)(param_1 + 0x1a) != -1)) {
    uVar1 = *(uint *)(param_2 + 4);
    *(uint *)(param_2 + 4) = uVar1 | 0x200000;
    *(uint *)(param_2 + 4) = *(byte *)(param_1 + 0x1a) & 0x7f | uVar1 & 0xffffff80 | 0x200000;
  }
  return;
}
