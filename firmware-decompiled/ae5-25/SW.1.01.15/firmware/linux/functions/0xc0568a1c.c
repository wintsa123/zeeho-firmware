// 功能：功能未能确认；可见对 _extract_crng_constprop_0、_crng_backtrack_protect_constprop_0 的调用。
// 名称：crng_reseed.constprop.0
// 地址：0xc0568a1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void crng_reseed_constprop_0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  uint uStack_64;
  uint auStack_60 [17];

  if (param_1 == 0) {
    _extract_crng_constprop_0(auStack_60);
    _crng_backtrack_protect_constprop_0(auStack_60,0x20);
  }
  else {
    iVar3 = extract_entropy(param_1,auStack_60,0x20,0x10,0);
    if (iVar3 == 0) {
      return;
    }
  }
  disableIRQinterrupts();
  puVar8 = &uStack_64;
  puVar6 = (uint *)&DAT_c084940c;
  do {
    iVar3 = read_current_timer(&uStack_64);
    uVar4 = 0;
    if (iVar3 == 0) {
      uVar4 = uStack_64;
    }
    puVar8 = puVar8 + 1;
    puVar7 = puVar6 + 1;
    *puVar6 = *puVar6 ^ *puVar8 ^ uVar4;
    puVar6 = puVar7;
  } while (puVar7 != (uint *)&DAT_c084942c);
  memzero_explicit(auStack_60,0x40);
  _DAT_c084943c = 0xffff8ad0;
  if (_DAT_c08493f4 < 2) {
    _DAT_c08493f4 = 2;
    disableIRQinterrupts();
    puVar5 = (undefined4 *)*DAT_c0820eec;
    puVar2 = DAT_c0820eec;
    while (puVar1 = puVar5, (undefined4 **)puVar2 != &DAT_c0820eec) {
      puVar5 = (undefined4 *)puVar2[1];
      uVar9 = puVar2[3];
      puVar1[1] = puVar5;
      *puVar5 = puVar1;
      *puVar2 = puVar2;
      puVar2[1] = puVar2;
      (*(code *)puVar2[2])();
      module_put(uVar9);
      puVar5 = (undefined4 *)*puVar1;
      puVar2 = puVar1;
    }
    __wake_up(&DAT_c0820ee4,1,1,0);
    printk(&DAT_c07656fc);
    if (DAT_c0820f54 != 0) {
      printk(&DAT_c0765718);
      DAT_c0820f54 = 0;
    }
    if (DAT_c0820f3c != 0) {
      printk(&DAT_c076575c);
      DAT_c0820f3c = 0;
    }
  }
  return;
}
