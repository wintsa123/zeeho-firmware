// 功能：实现 phydm_nbi_reset_jgr3：清理、释放相关资源或注销对象；调用 odm_set_bb_reg。
// 名称：phydm_nbi_reset_jgr3
// 地址：0xed2be
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_nbi_reset_jgr3(undefined4 param_1)

{
  odm_set_bb_reg(param_1,0x818,8,1);
  odm_set_bb_reg(param_1,0x1d3c,0x78000000,0);
  odm_set_bb_reg(param_1,0x818,8,0);
  odm_set_bb_reg(param_1,0x818,0x800,0);
  return;
}
