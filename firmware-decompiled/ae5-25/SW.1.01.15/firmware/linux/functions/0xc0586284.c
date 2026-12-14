// 功能：创建 class_compat 兼容类：分配包装结构并在 class 兼容 kset 下创建同名 kobject。
// 名称：class_compat_register
// 地址：0xc0586284
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * class_compat_register
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0,param_3,0xc0842494,param_4);
  if (piVar1 != (int *)0x0) {
    iVar2 = kobject_create_and_add(param_1,_DAT_c08497c4 + 8);
    *piVar1 = iVar2;
    if (iVar2 == 0) {
      kfree(piVar1);
      piVar1 = (int *)0x0;
    }
  }
  return piVar1;
}
