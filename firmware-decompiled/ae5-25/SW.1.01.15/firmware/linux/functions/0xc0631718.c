// 功能：功能未能确认；可见对 proc_dointvec_userhz_jiffies、neigh_proc_update 的调用。
// 名称：neigh_proc_dointvec_userhz_jiffies
// 地址：0xc0631718
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
neigh_proc_dointvec_userhz_jiffies
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r3;

  uVar1 = proc_dointvec_userhz_jiffies();
  neigh_proc_update(param_1,param_2,extraout_r2,extraout_r3,param_5);
  return uVar1;
}
