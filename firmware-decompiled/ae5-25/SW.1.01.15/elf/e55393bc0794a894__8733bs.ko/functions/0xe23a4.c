// 功能：实现 phydm_ccx_get_rpt_ratio：查询、读取或获取所需数据；调用 __aeabi_uidiv，根据条件分支处理，返回处理结果。
// 名称：phydm_ccx_get_rpt_ratio
// 地址：0xe23a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 phydm_ccx_get_rpt_ratio(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined1 uVar1;

  if (param_3 == 0) {
    return 0;
  }
  uVar1 = __aeabi_uidiv(param_2 * 100 + (param_3 >> 1),param_3,100,param_3 >> 1,param_4);
  return uVar1;
}
