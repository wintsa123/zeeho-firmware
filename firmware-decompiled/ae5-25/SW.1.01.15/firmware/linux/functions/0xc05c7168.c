// 功能：为接口下的端点创建 sysfs 子设备 ep_%02x 并注册，保存到 ep->ep_dev。
// 名称：usb_create_ep_devs
// 地址：0xc05c7168
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int usb_create_ep_devs(int param_1,int param_2,int param_3)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;

  piVar3 = (int *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (piVar3 == (int *)0x0) {
    iVar4 = -0xc;
  }
  else {
    *piVar3 = param_2;
    piVar3[1] = param_3;
    piVar3[0x4b] = (int)&DAT_c0825830;
    piVar3[0xe] = (int)&DAT_c0825838;
    piVar1 = piVar3 + 2;
    *piVar1 = param_1;
    dev_set_name(piVar1,"ep_%02x",*(undefined1 *)(param_2 + 2));
    iVar4 = device_register(piVar1);
    if (iVar4 != 0) {
      put_device(piVar1);
      return iVar4;
    }
    bVar2 = *(byte *)(piVar3 + 0x17);
    *(int **)(param_2 + 0x24) = piVar3;
    iVar4 = 0;
    if (-1 < (int)((uint)bVar2 << 0x1d)) {
      *(byte *)(piVar3 + 0x17) = bVar2 | 2;
    }
  }
  return iVar4;
}
