// 功能：实现 phydm_get_igi_reg_val：查询、读取或获取所需数据；调用 odm_get_bb_reg，根据条件分支处理。
// 名称：phydm_get_igi_reg_val
// 地址：0xd3458
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1
phydm_get_igi_reg_val(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;

  if (param_2 == 1) {
    uVar1 = odm_get_bb_reg(param_1,0xc50,0x7f,param_4,param_4);
    return uVar1;
  }
  return 0;
}
