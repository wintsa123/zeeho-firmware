// 功能：创建并注册 class：分配 class 对象、填名称/属主/class_release 回调后调用 __class_register，失败释放对象。
// 名称：__class_create
// 地址：0xc05860c0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
__class_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)&DAT_fffffff4;
  }
  else {
    *puVar1 = param_2;
    puVar1[1] = param_1;
    puVar1[7] = 0xc0585f75;
    puVar2 = (undefined4 *)__class_register(puVar1,param_3);
    if (puVar2 == (undefined4 *)0x0) {
      return puVar1;
    }
  }
  kfree(puVar1);
  return puVar2;
}
