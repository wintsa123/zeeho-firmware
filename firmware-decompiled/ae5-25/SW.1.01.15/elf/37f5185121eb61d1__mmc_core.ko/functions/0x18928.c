// 功能：功能未能确认；检查条件 param_4 == 0。
// 名称：cistpl_funce
// 地址：0x18928
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 cistpl_funce(undefined4 param_1,undefined4 param_2,undefined1 *param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 0) {
    return 0xffffffea;
  }
  uVar1 = FUN_000188a4(param_1,param_2,"CISTPL_FUNCE",&DAT_0001ab14,3,*param_3,param_3,param_4);
  return uVar1;
}
