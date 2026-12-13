// 功能：功能未能确认；USB 设备的准备路径（usb_os_desc_prepare_interf_dir），调用 kmem_cache_alloc、config_group_init_type_name、config_item_set_name。
// 名称：usb_os_desc_prepare_interf_dir
// 地址：0xc05d1764
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_os_desc_prepare_interf_dir
              (int param_1,int param_2,int *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar1 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    *(undefined4 *)(iVar1 + 0x50) = param_5;
    config_group_init_type_name(iVar1,"os_desc",(undefined4 *)(iVar1 + 0x50));
    piVar2 = *(int **)(param_1 + 0x44);
    *(int *)(param_1 + 0x44) = iVar1 + 0x48;
    *(int *)(iVar1 + 0x48) = param_1 + 0x40;
    *(int **)(iVar1 + 0x4c) = piVar2;
    *piVar2 = iVar1 + 0x48;
    *(undefined4 **)(iVar1 + 0x6c) = &DAT_c08296d4;
    *(undefined **)(iVar1 + 0x70) = &DAT_c08296e8;
    *(undefined4 *)(iVar1 + 100) = param_5;
    if (param_2 != 0) {
      puVar5 = (undefined4 *)(param_4 + param_2 * 4);
      piVar2 = param_3 + param_2;
      do {
        piVar2 = piVar2 + -1;
        iVar4 = *piVar2;
        *(undefined4 *)(iVar4 + 0x68) = param_5;
        config_group_init_type_name(iVar4 + 0x18,&DAT_c07556d8,iVar1 + 100);
        puVar5 = puVar5 + -1;
        config_item_set_name(iVar4 + 0x18,"interface.%s",*puVar5);
        piVar3 = *(int **)(iVar1 + 0x44);
        *(int *)(iVar1 + 0x44) = iVar4 + 0x60;
        *(int *)(iVar4 + 0x60) = iVar1 + 0x40;
        *(int **)(iVar4 + 100) = piVar3;
        *piVar3 = iVar4 + 0x60;
      } while (piVar2 != param_3);
    }
  }
  return iVar1;
}
