// 功能：功能未能确认；USB 设备的启用路径（usb_enable_link_state），调用 kmem_cache_alloc、dev_warn、usb_control_msg。
// 名称：usb_enable_link_state
// 地址：0xc05b9e28
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void usb_enable_link_state(int param_1,int *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uStack_38;
  uint uStack_30;

  if ((*(char *)(*(int *)(param_2[0x6f] + 8) + 7) != '\0' || param_3 != 1) &&
     (*(short *)(*(int *)(param_2[0x6f] + 8) + 8) != 0 || param_3 != 2)) {
    if (param_2[6] == 7) {
      uVar5 = (param_2[0xa8] + 999U) / 1000;
      uStack_38 = (param_2[0xa7] + 999U) / 1000;
      uStack_30 = (param_2[0xac] + 999U) / 1000;
      uVar4 = (param_2[0xab] + 999U) / 1000;
      if (param_3 == 1) {
        if (0xff < uStack_38 || 0xff < uVar5) goto LAB_c05b9f9c;
      }
      else if (0xffff < uVar4 || 0xffff < uStack_30) goto LAB_c05b9f9c;
      if (0xff < uVar5) {
        uVar5 = 0xff;
      }
      if (0xff < uStack_38) {
        uStack_38 = 0xff;
      }
      if (0xffff < uStack_30) {
        uStack_30 = 0xffff;
      }
      if (0xffff < uVar4) {
        uVar4 = 0xffff;
      }
      puVar1 = (undefined1 *)kmem_cache_alloc(_DAT_c08424ac,0x2400000);
      if (puVar1 == (undefined1 *)0x0) {
LAB_c05b9f9c:
        dev_warn(param_2 + 0x1c,"Set SEL for device-initiated %s failed.\n",
                 (&PTR_DAT_c06f0b6c)[param_3]);
        return;
      }
      iVar2 = *param_2;
      *puVar1 = (char)uVar5;
      puVar1[1] = (undefined1)uStack_38;
      *(short *)(puVar1 + 4) = (short)uVar4;
      *(undefined2 *)(puVar1 + 2) = (undefined2)uStack_30;
      iVar2 = usb_control_msg(param_2,iVar2 << 8 | 0x80000000,0x30,0,0,0,puVar1,6,5000);
      kfree(puVar1);
      if (iVar2 < 0) goto LAB_c05b9f9c;
    }
    iVar2 = (**(code **)(*(int *)(param_1 + 0x9c) + 0xa4))(param_1,param_2,param_3);
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        dev_warn(param_2 + 0x1c,"Could not enable %s link state, xHCI error %i.\n",
                 (&PTR_DAT_c06f0b6c)[param_3],iVar2);
        return;
      }
      iVar2 = usb_set_lpm_timeout(param_2,param_3);
      if (iVar2 == 0) {
        if ((param_2[0x71] != 0) &&
           (iVar2 = usb_set_device_initiated_lpm(param_2,param_3,1), iVar2 == 0)) {
          if (param_3 == 1) {
            bVar3 = *(byte *)((int)param_2 + 0x251) | 8;
          }
          else {
            bVar3 = *(byte *)((int)param_2 + 0x251) | 0x10;
          }
          *(byte *)((int)param_2 + 0x251) = bVar3;
          return;
        }
        usb_set_lpm_timeout(param_2,param_3,0);
      }
                    /* WARNING: Could not recover jumptable at 0xc05ba010. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0x9c) + 0xa8))(param_1,param_2,param_3);
      return;
    }
  }
  return;
}
