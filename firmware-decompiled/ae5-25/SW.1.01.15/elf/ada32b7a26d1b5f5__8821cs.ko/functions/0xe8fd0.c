// 功能：实现 phydm_clean_all_csi_mask：清理、释放相关资源或注销对象；调用 odm_set_bb_reg，根据条件分支处理，读写参数对象字段。
// 名称：phydm_clean_all_csi_mask
// 地址：0xe8fd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_clean_all_csi_mask(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0xc31f19) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x820e6) != 0) {
      odm_set_bb_reg(param_1,0x880,0xffffffff,0);
      odm_set_bb_reg(param_1,0x884,0xffffffff,0);
      odm_set_bb_reg(param_1,0x888,0xffffffff,0);
      odm_set_bb_reg(param_1,0x88c,0xffffffff,0);
      odm_set_bb_reg(param_1,0x890,0xffffffff,0);
      odm_set_bb_reg(param_1,0x894,0xffffffff,0);
      odm_set_bb_reg(param_1,0x898,0xffffffff,0);
      odm_set_bb_reg(param_1,0x89c,0xffffffff,0);
    }
  }
  else {
    odm_set_bb_reg(param_1,0xd40,0xffffffff,0);
    odm_set_bb_reg(param_1,0xd44,0xffffffff,0);
    odm_set_bb_reg(param_1,0xd48,0xffffffff,0);
    odm_set_bb_reg(param_1,0xd4c,0xffffffff,0);
  }
  return;
}
