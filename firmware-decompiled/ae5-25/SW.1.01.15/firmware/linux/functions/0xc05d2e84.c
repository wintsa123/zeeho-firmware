// 功能：功能未能确认；USB 设备的添加路径（usb_add_gadget_udc_release），调用 kmem_cache_alloc、dev_set_name、device_register。
// 名称：usb_add_gadget_udc_release
// 地址：0xc05d2e84
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_add_gadget_udc_release(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;

  iVar3 = kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (iVar3 == 0) {
    iVar4 = -0xc;
  }
  else {
    puVar8 = param_2 + 0xe;
    dev_set_name(puVar8,"gadget");
    if (param_3 == 0) {
      param_3 = -0x3fa2d75f;
    }
    *param_2 = 0xffffffe0;
    param_2[0x58] = param_3;
    param_2[1] = param_2 + 1;
    param_2[2] = param_2 + 1;
    param_2[0xe] = param_1;
    param_2[3] = 0xc05d2cdd;
    iVar4 = device_register(puVar8);
    if (iVar4 == 0) {
      iVar9 = iVar3 + 8;
      device_initialize(iVar9);
      uVar1 = _DAT_c084a700;
      uVar5 = *(undefined4 *)(param_1 + 8);
      *(int *)(iVar3 + 8) = param_1;
      *(undefined4 *)(iVar3 + 0x130) = 0xc05d2a81;
      *(undefined **)(iVar3 + 300) = &DAT_c0829ae8;
      *(undefined4 *)(iVar3 + 0x128) = uVar1;
      iVar4 = dev_set_name(iVar9,"%s",uVar5);
      if (iVar4 == 0) {
        *(undefined4 **)(iVar3 + 4) = param_2;
        param_2[4] = iVar3;
        mutex_lock(&DAT_c0829af0);
        piVar7 = DAT_c0829b00;
        *(undefined4 **)(iVar3 + 0x140) = &DAT_c0829afc;
        piVar2 = (int *)(iVar3 + 0x140);
        *(int **)(iVar3 + 0x144) = DAT_c0829b00;
        DAT_c0829b00 = piVar2;
        *piVar7 = iVar3 + 0x140;
        iVar4 = device_add(iVar9);
        if (iVar4 == 0) {
          *(undefined1 *)(iVar3 + 0x148) = 1;
          iVar4 = check_pending_gadget_drivers(iVar3);
          if (iVar4 == 0) {
            mutex_unlock(&DAT_c0829af0);
            return 0;
          }
          device_del(iVar9);
        }
        piVar7 = *(int **)(iVar3 + 0x144);
        iVar6 = *(int *)(iVar3 + 0x140);
        *(int **)(iVar6 + 4) = piVar7;
        *piVar7 = iVar6;
        *(undefined4 *)(iVar3 + 0x140) = 0x100;
        *(undefined4 *)(iVar3 + 0x144) = 0x200;
        mutex_unlock(&DAT_c0829af0);
      }
      put_device(iVar9);
      device_del(puVar8);
    }
    put_device(puVar8);
    kfree(iVar3);
  }
  return iVar4;
}
