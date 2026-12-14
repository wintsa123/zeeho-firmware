// 功能：实现 phydm_get_igi：查询、读取或获取所需数据；调用 phydm_get_igi_reg_val、phydm_get_igi_reg_val_jgr3，根据条件分支处理，读写参数对象字段。
// 名称：phydm_get_igi
// 地址：0xd3472
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_get_igi(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    phydm_get_igi_reg_val();
  }
  else {
    phydm_get_igi_reg_val_jgr3();
  }
  return;
}
