// 功能：功能未能确认；平台设备的注册路径（platform_device_register_full），调用 platform_device_alloc、kmem_cache_alloc、platform_device_add_resources。
// 名称：platform_device_register_full
// 地址：0xc0586be4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int platform_device_register_full
              (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = platform_device_alloc(param_1[2],param_1[3],param_3,param_4,param_4);
  if (iVar1 == 0) {
    return -0xc;
  }
  *(undefined4 *)(iVar1 + 0x10) = *param_1;
  *(undefined4 *)(iVar1 + 0x10c) = param_1[1];
  if (param_1[9] != 0 || param_1[8] != 0) {
    puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
    *(undefined4 **)(iVar1 + 0xdc) = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      iVar3 = -0xc;
      goto LAB_c0586c6a;
    }
    uVar4 = param_1[8];
    uVar5 = param_1[9];
    *puVar2 = uVar4;
    puVar2[1] = uVar5;
    *(undefined4 *)(iVar1 + 0xe0) = uVar4;
    *(undefined4 *)(iVar1 + 0xe4) = uVar5;
  }
  iVar3 = platform_device_add_resources(iVar1,param_1[4],param_1[5]);
  if ((((iVar3 == 0) && (iVar3 = platform_device_add_data(iVar1,param_1[6],param_1[7]), iVar3 == 0))
      && ((param_1[10] == 0 || (iVar3 = device_add_properties(iVar1 + 0x10), iVar3 == 0)))) &&
     (iVar3 = platform_device_add(iVar1), iVar3 == 0)) {
    return iVar1;
  }
LAB_c0586c6a:
  kfree(*(undefined4 *)(iVar1 + 0xdc));
  put_device(iVar1 + 0x10);
  return iVar3;
}
