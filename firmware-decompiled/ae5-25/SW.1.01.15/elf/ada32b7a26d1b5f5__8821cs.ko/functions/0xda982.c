// 功能：实现 phydm_arfr_table_init：初始化、分配或创建对象并建立所需关联；调用 odm_set_mac_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_arfr_table_init
// 地址：0xda982
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_arfr_table_init(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0xc2080) == 0) {
    return;
  }
  odm_set_mac_reg(param_1,0x494,0xffffffff,0xfe01f015);
  odm_set_mac_reg(param_1,0x498,0xffffffff,0x40000000);
  odm_set_mac_reg(param_1,0x4a4,0xffffffff,0x3ff015);
  odm_set_mac_reg(param_1,0x4a8,0xffffffff,0x40000000);
  return;
}
