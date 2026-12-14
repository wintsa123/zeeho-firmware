// 功能：分配动态 cdev 结构：kmem_cache_alloc 分配并初始化 list 自环，kobject_init 设置 cdev 类型
// 名称：cdev_alloc
// 地址：0xc049526c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int cdev_alloc(void)

{
  int iVar1;

  iVar1 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x2c) = iVar1 + 0x2c;
    *(int *)(iVar1 + 0x30) = iVar1 + 0x2c;
    kobject_init(iVar1,&DAT_c081982c);
  }
  return iVar1;
}
