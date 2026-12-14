// 功能：实现 phydm_mp_set_carrier_supp：设置、写入或发送数据；调用 phydm_mp_set_carrier_supp_jgr3，根据条件分支处理，读写参数对象字段。
// 名称：phydm_mp_set_carrier_supp
// 地址：0xef622
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_mp_set_carrier_supp(int param_1)

{
  if ((*(uint *)(param_1 + 0x50) & 0x334c000) != 0) {
    phydm_mp_set_carrier_supp_jgr3();
  }
  return;
}
