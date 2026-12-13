// 功能：功能未能确认；USB 设备的分配路径（usb_alloc_dev），调用 kmem_cache_alloc、usb_get_hcd、device_initialize。
// 名称：usb_alloc_dev
// 地址：0xc05b8dfc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_alloc_dev(int param_1,int *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *param0;
  int iVar6;

  iVar2 = kmem_cache_alloc(_DAT_c08424bc,0x24080c0);
  if (iVar2 != 0) {
    iVar3 = usb_get_hcd(param_2);
    if (iVar3 == 0) {
      kfree(iVar2);
      iVar2 = 0;
    }
    else if ((param_1 == 0 || *(code **)(param_2[0x27] + 0x6c) == (code *)0x0) ||
            (iVar3 = (**(code **)(param_2[0x27] + 0x6c))(param_2,iVar2), iVar3 != 0)) {
      iVar6 = iVar2 + 0x70;
      bVar1 = true;
      device_initialize(iVar6);
      iVar3 = *param_2;
      *(undefined **)(iVar2 + 0xb0) = &DAT_c082527c;
      *(undefined4 **)(iVar2 + 0xa0) = &DAT_c0824ffc;
      *(undefined **)(iVar2 + 0x194) = &DAT_c082550c;
      *(undefined4 *)(iVar2 + 0x13c) = *(undefined4 *)(iVar3 + 0xcc);
      uVar4 = *(undefined4 *)(iVar3 + 0xd8);
      *(undefined4 *)(iVar2 + 0x274) = 0;
      *(int *)(iVar2 + 0x54) = iVar2 + 0x50;
      *(undefined4 *)(iVar2 + 0x148) = uVar4;
      *(int *)(iVar2 + 0x50) = iVar2 + 0x50;
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x2b8) = 1;
      *(undefined2 *)(iVar2 + 0x38) = 0x507;
      usb_enable_endpoint(iVar2,(undefined2 *)(iVar2 + 0x38),0);
      *(byte *)(iVar2 + 0x250) = *(byte *)(iVar2 + 0x250) | 1;
      if (param_1 == 0) {
        iVar5 = *param_2;
        *(undefined1 *)(iVar2 + 4) = 0x30;
        iVar3 = param_2[1];
        *(undefined4 *)(iVar2 + 0x14) = 0;
        *(int *)(iVar2 + 0x70) = iVar5;
        dev_set_name(iVar6,"usb%d",iVar3);
      }
      else {
        param0 = (char *)(iVar2 + 4);
        if (*(char *)(param_1 + 4) == '0') {
          snprintf(param0,0x10,"%d",param_3);
          *(undefined4 *)(iVar2 + 0x14) = 0;
        }
        else {
          snprintf(param0,0x10,"%s.%d",(char *)(param_1 + 4),param_3);
          if (param_3 < 0xf) {
            *(uint *)(iVar2 + 0x14) =
                 (param_3 << ((*(byte *)(param_1 + 0x24f) - 1) * 4 & 0xff)) +
                 *(int *)(param_1 + 0x14);
          }
          else {
            *(int *)(iVar2 + 0x14) =
                 (0xf << ((*(byte *)(param_1 + 0x24f) - 1) * 4 & 0xff)) + *(int *)(param_1 + 0x14);
          }
        }
        *(int *)(iVar2 + 0x70) = param_1 + 0x70;
        dev_set_name(iVar6,"%d-%s",param_2[1],param0);
        if (*(int *)(param_1 + 0x30) == 0) {
          usb_hcd_find_raw_port_number(param_2,param_3);
        }
        bVar1 = false;
        *(undefined4 *)(iVar2 + 0x168) = 0;
      }
      *(char *)(iVar2 + 0x24e) = (char)param_3;
      *(int *)(iVar2 + 0x264) = iVar2 + 0x264;
      *(int *)(iVar2 + 0x268) = iVar2 + 0x264;
      *(int *)(iVar2 + 0x30) = param_1;
      *(int **)(iVar2 + 0x34) = param_2;
      pm_runtime_set_autosuspend_delay(iVar6,2000);
      *(undefined4 *)(iVar2 + 0x27c) = 0xffff8ad0;
      *(undefined4 *)(iVar2 + 0x278) = 30000;
      if (!bVar1) {
        *(byte *)(iVar2 + 0x250) =
             *(byte *)(param_2 + 0x2b) & 0x20 | (byte)(((param_2[0x2a] & 0x1ffU) >> 8) << 3) |
             *(byte *)(iVar2 + 0x250) & 0xd7;
        return iVar2;
      }
      *(byte *)(iVar2 + 0x250) = *(byte *)(iVar2 + 0x250) | 8;
    }
    else {
      usb_put_hcd(param_2);
      kfree(iVar2);
      iVar2 = 0;
    }
  }
  return iVar2;
}
