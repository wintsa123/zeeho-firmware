// 功能：实现 phydm_get_edcca_report：查询、读取或获取所需数据；调用 phydm_set_bb_dbg_port、phydm_get_bb_dbg_port_val、phydm_release_bb_dbg_port、odm_get_bb_reg，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phydm_get_edcca_report
// 地址：0xd4698
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint phydm_get_edcca_report(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;

  if ((*(uint *)(param_1 + 0x50) & 0x800) == 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
      iVar2 = phydm_set_bb_dbg_port(param_1,1,*(undefined4 *)(param_1 + 0x1680));
      uVar1 = 0;
      if (iVar2 != 0) {
        if ((*(uint *)(param_1 + 0x50) & 0x11) == 0) {
          uVar1 = phydm_get_bb_dbg_port_val(param_1);
          uVar1 = (uVar1 & 0x3fffffff) >> 0x1d;
        }
        else {
          uVar1 = phydm_get_bb_dbg_port_val(param_1);
          uVar1 = (uVar1 & 0x7fffffff) >> 0x1e;
        }
        phydm_release_bb_dbg_port(param_1);
      }
    }
    else {
      uVar1 = odm_get_bb_reg(param_1,0x2d38,0x1000000,param_4,param_4);
    }
  }
  else {
    uVar1 = odm_get_bb_reg(param_1,0x9a0,0x20000000,param_4,param_4);
  }
  return uVar1;
}
