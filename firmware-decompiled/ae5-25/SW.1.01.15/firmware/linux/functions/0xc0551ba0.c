// 功能：功能未能确认；终端的注册路径（tty_register_device_attr），调用 tty_line_name、tty_cdev_add、kmem_cache_alloc。
// 名称：tty_register_device_attr
// 地址：0xc0551ba0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
tty_register_device_attr
          (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *param2;
  uint uVar4;
  int iVar5;
  bool bVar6;
  char acStack_68 [68];

  iVar5 = (*(uint *)(param_1 + 0x20) | *(int *)(param_1 + 0x1c) << 0x14) + param_2;
  if (*(uint *)(param_1 + 0x24) <= param_2) {
    printk(&DAT_c07640d8,*(undefined4 *)(param_1 + 0x14),param_2);
    return (undefined4 *)&DAT_ffffffea;
  }
  if (*(short *)(param_1 + 0x28) == 4) {
    param2 = (char *)(int)*(short *)(param_1 + 0x2a);
    bVar6 = param2 != (char *)0x2;
    uVar4 = *(int *)(param_1 + 0x18) + param_2;
    if (bVar6) {
      param2 = *(char **)(param_1 + 0x14);
    }
    if (!bVar6) {
      param2 = "tty";
    }
    sprintf(acStack_68,"%s%c%x",param2,"pqrstuvwxyzabcde"[(uVar4 & 0xff) >> 4],uVar4 & 0xf);
  }
  else {
    tty_line_name(param_1,param_2,acStack_68);
  }
  if ((*(uint *)(param_1 + 0x58) & 0x40) == 0) {
    puVar2 = (undefined4 *)tty_cdev_add(param_1,iVar5,param_2,1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
      if (puVar3 == (undefined4 *)0x0) {
        put_device();
        puVar2 = (undefined4 *)&DAT_fffffff4;
      }
      else {
        puVar3[0x40] = iVar5;
        uVar1 = _DAT_c08481a0;
        *puVar3 = param_3;
        puVar3[0x48] = uVar1;
        puVar3[0x4a] = 0xc0551559;
        dev_set_name(puVar3,"%s",acStack_68);
        puVar3[0x13] = param_4;
        puVar3[0x49] = param_5;
        puVar2 = (undefined4 *)device_register(puVar3);
        if (puVar2 == (undefined4 *)0x0) {
          return puVar3;
        }
        put_device(puVar3);
      }
      cdev_del(*(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4));
      *(undefined4 *)(*(int *)(param_1 + 8) + param_2 * 4) = 0;
    }
    else {
      put_device(0);
    }
  }
  else {
    puVar3 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
    if (puVar3 == (undefined4 *)0x0) {
      put_device();
      puVar2 = (undefined4 *)&DAT_fffffff4;
    }
    else {
      puVar3[0x40] = iVar5;
      uVar1 = _DAT_c08481a0;
      *puVar3 = param_3;
      puVar3[0x48] = uVar1;
      puVar3[0x4a] = 0xc0551559;
      dev_set_name(puVar3,"%s",acStack_68);
      puVar3[0x13] = param_4;
      puVar3[0x49] = param_5;
      puVar2 = (undefined4 *)device_register(puVar3);
      if (puVar2 == (undefined4 *)0x0) {
        return puVar3;
      }
      put_device(puVar3);
    }
  }
  return puVar2;
}
