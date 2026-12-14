// 功能：实现 phydm_start_ofdm_cont_tx_jgr3：初始化、分配或创建对象并建立所需关联；调用 odm_get_bb_reg、odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_start_ofdm_cont_tx_jgr3
// 地址：0xee5ce
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_start_ofdm_cont_tx_jgr3(int param_1)

{
  int iVar1;

  iVar1 = odm_get_bb_reg(param_1,0x1c3c,1);
  if (iVar1 == 0) {
    odm_set_bb_reg(param_1,0x1c3c,1);
  }
  if ((*(uint *)(param_1 + 0x50) & 0x1000000) == 0) {
    odm_set_bb_reg(param_1,0x1a00,3,0);
    odm_set_bb_reg(param_1,0x1a00,8,1);
  }
  odm_set_bb_reg(param_1,0x1ca4,7,1);
  *(undefined1 *)(param_1 + 0x63f8) = 0;
  *(undefined1 *)(param_1 + 0x63f9) = 1;
  return;
}
