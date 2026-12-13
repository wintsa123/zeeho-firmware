// 功能：功能未能确认；可见对 platform_get_resource、__release_region 的调用。
// 名称：sp_cbdma_remove
// 地址：0xc0418ed8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_cbdma_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x5c);
  piVar1 = (int *)platform_get_resource(param_1,0x200,0,param_4,param_4);
  if (piVar1 != (int *)0x0) {
    __release_region(&DAT_c0807838,*piVar1,(piVar1[1] + 1) - *piVar1);
  }
  if (iVar2 == 0) {
    return 0xffffffea;
  }
  if (*(int *)(iVar2 + 4) != 0) {
    iounmap();
  }
  if (*(int *)(iVar2 + 8) != 0) {
    free_irq(*(int *)(iVar2 + 8),"sp_cbdma");
  }
  __wake_up(iVar2 + 0x1c,3,1,0);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return 0;
}
