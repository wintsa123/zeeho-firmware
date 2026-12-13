// 功能：功能未能确认；可见对 kmem_cache_alloc、device_initialize 的调用。
// 名称：device_create_groups_vargs
// 地址：0xc05841a4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
device_create_groups_vargs
          (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if ((param_1 == 0) || (0xfffff000 < param_1)) {
    return (undefined4 *)0xffffffed;
  }
  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b8,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    device_initialize();
    puVar1[0x40] = param_3;
    puVar1[0x4a] = 0xc05837a9;
    puVar1[0x48] = param_1;
    *puVar1 = param_2;
    puVar1[0x13] = param_4;
    puVar1[0x49] = param_5;
    puVar2 = (undefined4 *)kobject_set_name_vargs(puVar1 + 2,param_6,param_7);
    if ((puVar2 == (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)device_add(puVar1), puVar2 == (undefined4 *)0x0)) {
      return puVar1;
    }
    kobject_put(puVar1 + 2);
  }
  return puVar2;
}
