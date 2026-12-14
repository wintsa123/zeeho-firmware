// 功能：初始化 kobject 号段映射表：分配 255 桶指针数组与默认 probe 结构，全部桶指向默认项并保存外部互斥锁。
// 名称：kobj_map_init
// 地址：0xc05871f8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int kobj_map_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar1 = kmem_cache_alloc(_DAT_c08424bc,0x24000c0,param_3,param_4,param_4);
  iVar2 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
  if (iVar2 == 0 || iVar1 == 0) {
    iVar4 = 0;
    kfree(iVar1);
    kfree(iVar2);
  }
  else {
    piVar3 = (int *)(iVar1 + -4);
    *(undefined4 *)(iVar2 + 0x10) = param_1;
    *(undefined4 *)(iVar2 + 4) = 1;
    *(undefined4 *)(iVar2 + 8) = 0xffffffff;
    do {
      piVar3 = piVar3 + 1;
      *piVar3 = iVar2;
    } while (piVar3 != (int *)(iVar1 + 0x3f8));
    *(undefined4 *)(iVar1 + 0x3fc) = param_2;
    iVar4 = iVar1;
  }
  return iVar4;
}
