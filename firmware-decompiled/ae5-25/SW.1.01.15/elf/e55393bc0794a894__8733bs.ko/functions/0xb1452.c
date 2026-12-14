// 功能：实现 rtl8733b_fill_txdesc_phy：处理相关业务逻辑；调用 rtl8733b_bw_mapping、rtl8733b_sc_mapping，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_fill_txdesc_phy
// 地址：0xb1452
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_fill_txdesc_phy(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (*(char *)(param_2 + 0x5d) != '\0') {
    uVar1 = rtl8733b_bw_mapping();
    uVar3 = *(uint *)(param_3 + 0x14);
    uVar1 = (uVar1 & 3) << 5;
    *(uint *)(param_3 + 0x14) = uVar3 & 0xffffff9f | uVar1;
    uVar2 = rtl8733b_sc_mapping(param_1,param_2);
    *(uint *)(param_3 + 0x14) = uVar3 & 0xffffff90 | uVar1 | uVar2 & 0xf;
  }
  return;
}
