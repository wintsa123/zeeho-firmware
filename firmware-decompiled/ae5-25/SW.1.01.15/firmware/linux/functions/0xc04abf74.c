// 功能：功能未能确认；可见对 proc_dointvec_minmax、mod_delayed_work_on 的调用。
// 名称：dirtytime_interval_handler
// 地址：0xc04abf74
// 组件：Linux
// 反编译器：Ghidra 12.2

int dirtytime_interval_handler
              (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;

  iVar1 = proc_dointvec_minmax();
  if (iVar1 == 0 && param_2 != 0) {
    mod_delayed_work_on(1,0,&DAT_c08199f4,0,param_5);
    return iVar1;
  }
  return iVar1;
}
