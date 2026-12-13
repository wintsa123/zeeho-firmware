// 功能：功能未能确认；平台设备的移除路径（platform_drv_remove），调用 dev_pm_domain_detach。
// 名称：platform_drv_remove
// 地址：0xc0586804
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 platform_drv_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int extraout_r3;

  iVar2 = *(int *)(param_1 + 0x44);
  uVar1 = 0;
  if (*(code **)(iVar2 + -0x10) != (code *)0x0) {
    uVar1 = (**(code **)(iVar2 + -0x10))(param_1 + -0x10);
    iVar2 = extraout_r3;
    param_3 = extraout_r2;
  }
  dev_pm_domain_detach(param_1,1,param_3,iVar2,param_4);
  return uVar1;
}
