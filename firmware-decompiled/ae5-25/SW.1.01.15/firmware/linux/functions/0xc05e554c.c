// 功能：功能未能确认；输入设备的注册路径（input_register_device），调用 devres_alloc_node、__memzero、_find_first_bit_le。
// 名称：input_register_device
// 地址：0xc05e554c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int input_register_device(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;

  piVar1 = (int *)0x0;
  if ((char)param_1[0xb7] != '\0') {
    piVar1 = (int *)devres_alloc_node(0xc05e62f5,4,0x24000c0,0xffffffff,param_4);
    if (piVar1 == (int *)0x0) {
      return -0xc;
    }
    *piVar1 = (int)param_1;
  }
  param_1[6] = param_1[6] | 1;
  param_1[7] = param_1[7] & 0xfffffffe;
  if (-1 < param_1[6] << 0x1e) {
    __memzero(param_1 + 7,0x60);
  }
  if (-1 < param_1[6] << 0x1d) {
    __memzero(param_1 + 0x1f,4);
  }
  if (-1 < param_1[6] << 0x1c) {
    __memzero(param_1 + 0x20,8);
  }
  if (-1 < param_1[6] << 0x1b) {
    __memzero(param_1 + 0x22,4);
  }
  if (-1 < param_1[6] << 0xe) {
    __memzero(param_1 + 0x23,4);
  }
  if (-1 < param_1[6] << 0xd) {
    __memzero(param_1 + 0x24,4);
  }
  if (-1 < param_1[6] << 10) {
    __memzero(param_1 + 0x25,0x10);
  }
  if (param_1[6] << 0x1a < 0) {
    iVar6 = param_1[0x3a];
    if (iVar6 == 0) goto LAB_c05e56f8;
LAB_c05e55d4:
    uVar9 = *(uint *)(iVar6 + 4);
    iVar6 = uVar9 + 1;
  }
  else {
    __memzero(param_1 + 0x29,4);
    iVar6 = param_1[0x3a];
    if (iVar6 != 0) goto LAB_c05e55d4;
LAB_c05e56f8:
    if (param_1[0x21] << 6 < 0) {
      uVar9 = (*(int *)(param_1[0x3b] + 0x560) + 1) - *(int *)(param_1[0x3b] + 0x55c);
      if ((int)uVar9 < 2) {
        uVar9 = 2;
      }
      if (0x1f < (int)uVar9) {
        uVar9 = 0x20;
      }
      iVar6 = uVar9 + 1;
    }
    else {
      uVar9 = (param_1[0x21] & 0x3fffffU) >> 0x15;
      if (param_1[0x21] << 10 < 0) {
        iVar6 = 3;
        uVar9 = 2;
      }
      else {
        iVar6 = 1;
      }
    }
  }
  uVar7 = param_1[6];
  if ((int)(uVar7 << 0x1c) < 0) {
    for (iVar2 = _find_first_bit_le(param_1 + 0x20,0x40); iVar2 < 0x40;
        iVar2 = _find_next_bit_le(param_1 + 0x20,0x40,iVar2 + 1)) {
      if (iVar2 - 0x2fU < 0xf) {
        uVar8 = uVar9;
      }
      else {
        uVar8 = (uVar7 & 0xf) >> 3;
      }
      iVar6 = iVar6 + uVar8;
    }
  }
  if (param_1[6] << 0x1d < 0) {
    iVar2 = __sw_hweight32((short)param_1[0x1f]);
    iVar6 = iVar6 + iVar2;
  }
  uVar7 = iVar6 + 7;
  uVar9 = param_1[0x2a];
  if ((uint)param_1[0x2a] < uVar7) {
    param_1[0x2a] = uVar7;
    uVar9 = uVar7;
  }
  uVar9 = uVar9 + 2;
  param_1[0xb5] = uVar9;
  if (uVar9 >> 0x1d != 0) {
    iVar6 = -0xc;
    param_1[0xb6] = 0;
    goto LAB_c05e5650;
  }
  iVar6 = __kmalloc(uVar9 * 8,0x24080c0);
  param_1[0xb6] = iVar6;
  if (iVar6 == 0) {
    iVar6 = -0xc;
    goto LAB_c05e5650;
  }
  if ((param_1[0x38] == 0) && (param_1[0x39] == 0)) {
    param_1[0x35] = -0x3fa1a5cf;
    param_1[0x38] = 0xfa;
    param_1[0x36] = (int)param_1;
    param_1[0x39] = 0x21;
    if (param_1[0x2f] != 0) goto LAB_c05e5628;
LAB_c05e5694:
    param_1[0x2f] = -0x3fa1b573;
    iVar6 = param_1[0x2e];
  }
  else {
    if (param_1[0x2f] == 0) goto LAB_c05e5694;
LAB_c05e5628:
    iVar6 = param_1[0x2e];
  }
  if (iVar6 == 0) {
    param_1[0x2e] = -0x3fa1b503;
  }
  iVar6 = device_add(param_1 + 0x62);
  if (iVar6 == 0) {
    puVar3 = (undefined *)kobject_get_path(param_1 + 100,0x24000c0);
    pcVar4 = (char *)*param_1;
    puVar5 = &DAT_c077aa54;
    if (puVar3 != (undefined *)0x0) {
      puVar5 = puVar3;
    }
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "Unspecified device";
    }
    printk(&DAT_c077aa58,pcVar4,puVar5);
    kfree(puVar3);
    iVar6 = mutex_lock_interruptible(&DAT_c082b7b8);
    puVar10 = DAT_c082b824;
    if (iVar6 == 0) {
      DAT_c082b824 = param_1 + 0xb2;
      param_1[0xb2] = (int)&DAT_c082b820;
      param_1[0xb3] = (int)puVar10;
      *puVar10 = param_1 + 0xb2;
      for (puVar10 = DAT_c082b828; (undefined4 **)puVar10 != &DAT_c082b828;
          puVar10 = (undefined4 *)*puVar10) {
        input_attach_handler(param_1,puVar10 + -0xe);
      }
      _DAT_c084aabc = _DAT_c084aabc + 1;
      __wake_up(&DAT_c082b7b0,3,1,0);
      mutex_unlock(&DAT_c082b7b8);
      if ((char)param_1[0xb7] == '\0') {
        return 0;
      }
      devres_add(param_1[0x62],piVar1);
      return 0;
    }
    device_del(param_1 + 0x62);
  }
  kfree(param_1[0xb6]);
  param_1[0xb6] = 0;
LAB_c05e5650:
  devres_free(piVar1);
  return iVar6;
}
