// 功能：准备复合设备 ep0 资源：分配 ep0 控制请求及其数据缓冲，设置完成回调与所属 composite_dev，开启自供电并重置端点自动配置。
// 名称：composite_dev_prepare
// 地址：0xc05d0920
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 composite_dev_prepare(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *param_2;
  puVar1 = (undefined4 *)
           usb_ep_alloc_request(*(undefined4 *)(iVar3 + 0x18),0x24000c0,param_3,param_4,param_4);
  param_2[1] = (int)puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0xfffffff4;
  }
  uVar2 = kmem_cache_alloc(_DAT_c08424bc,0x24000c0);
  *puVar1 = uVar2;
  if (*(int *)param_2[1] == 0) {
    usb_ep_free_request(*(undefined4 *)(iVar3 + 0x18));
    param_2[1] = 0;
    return 0xfffffff4;
  }
  ((int *)param_2[1])[7] = -0x3fa30acb;
  *(int **)(param_2[1] + 0x20) = param_2;
  **(int **)(iVar3 + 0x18) = (int)param_2;
  param_2[0x12] = param_1;
  usb_gadget_set_selfpowered(iVar3);
  usb_ep_autoconfig_reset(iVar3);
  return 0;
}
