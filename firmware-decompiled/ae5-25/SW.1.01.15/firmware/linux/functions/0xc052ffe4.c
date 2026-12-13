// 功能：功能未能确认；可见对 kmem_cache_alloc、kobject_set_name 的调用。
// 名称：kset_create_and_add
// 地址：0xc052ffe4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kset_create_and_add(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  iVar3 = iVar1;
  if (iVar1 != 0) {
    iVar2 = kobject_set_name(iVar1 + 8,"%s",param_1);
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = param_2;
      *(undefined4 *)(iVar1 + 0x14) = param_3;
      *(undefined **)(iVar1 + 0x1c) = &DAT_c081cf78;
      iVar2 = kset_register(iVar1);
      if (iVar2 != 0) {
        kfree(iVar1);
        iVar3 = 0;
      }
    }
    else {
      iVar3 = 0;
      kfree(iVar1);
    }
  }
  return iVar3;
}
