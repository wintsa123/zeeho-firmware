// 功能：功能未能确认；可见对 __aeabi_uidiv 的调用。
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
