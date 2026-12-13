// 功能：功能未能确认；I²C 总线的新建路径（i2c_new_device），调用 kmem_cache_alloc、dev_err、i2c_check_addr_busy。
// 名称：i2c_new_device
// 地址：0xc05ecaf4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort * i2c_new_device(int param_1,int param_2)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  puVar1 = (ushort *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0);
  if (puVar1 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x18);
  puVar6 = *(undefined4 **)(param_2 + 0x1c);
  *(int *)(puVar1 + 0xc) = param_1;
  *(undefined4 *)(puVar1 + 0x34) = uVar4;
  if (puVar6 != (undefined4 *)0x0) {
    uVar4 = puVar6[1];
    *(undefined4 *)(puVar1 + 0x88) = *puVar6;
    *(undefined4 *)(puVar1 + 0x8a) = uVar4;
  }
  uVar4 = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)puVar1 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(puVar1 + 0xac) = uVar4;
  strlcpy(puVar1 + 2,param_2,0x14);
  uVar3 = (uint)puVar1[1];
  if ((int)((uint)*puVar1 << 0x1b) < 0) {
    if (0x3ff < uVar3) {
      uVar4 = 10;
      goto LAB_c05ecbd4;
    }
    uVar3 = uVar3 | 0xa000;
  }
  else if (0x7e < uVar3 - 1) {
    uVar4 = 7;
LAB_c05ecbd4:
    dev_err(param_1 + 0x38,"Invalid %d-bit I2C address 0x%02hx\n",uVar4,uVar3);
    goto LAB_c05ecbfa;
  }
  if ((int)((uint)*puVar1 << 0x1a) < 0) {
    uVar3 = uVar3 | 0x1000;
  }
  iVar2 = i2c_check_addr_busy(param_1,uVar3);
  if (iVar2 == 0) {
    uVar4 = *(undefined4 *)(param_2 + 0x24);
    uVar7 = *(undefined4 *)(param_2 + 0x20);
    *(undefined **)(puVar1 + 0x30) = &DAT_c082bd30;
    *(undefined4 **)(puVar1 + 0x28) = &DAT_c082bcf4;
    uVar5 = puVar1[1];
    *(undefined4 *)(puVar1 + 0x8c) = uVar7;
    *(undefined4 *)(puVar1 + 0x8e) = uVar4;
    if ((int)((uint)*puVar1 << 0x1b) < 0) {
      uVar5 = uVar5 | 0xa000;
    }
    if ((int)((uint)*puVar1 << 0x1a) < 0) {
      uVar5 = uVar5 | 0x1000;
    }
    *(int *)(puVar1 + 0x10) = *(int *)(puVar1 + 0xc) + 0x38;
    dev_set_name(puVar1 + 0x10,"%d-%04x",*(undefined4 *)(param_1 + 0x170),uVar5);
    iVar2 = device_register(puVar1 + 0x10);
    if (iVar2 == 0) {
      return puVar1;
    }
  }
  dev_err(param_1 + 0x38,"Failed to register i2c client %s at 0x%02x (%d)\n",puVar1 + 2,puVar1[1],
          iVar2);
LAB_c05ecbfa:
  kfree(puVar1);
  return (ushort *)0x0;
}
