// 功能：初始化 LZO 解压器：分配工作缓冲/页缓存并检查 lzo 初始化结果，失败打印错误并清理。
// 名称：lzo_init
// 地址：0xc04d5648
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * lzo_init(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x58);
  if (iVar3 < 0x2000) {
    iVar3 = 0x2000;
  }
  piVar1 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0,param_3,0xc0842494,param_4);
  if (piVar1 != (int *)0x0) {
    iVar2 = vmalloc(iVar3);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      iVar3 = vmalloc(iVar3);
      piVar1[1] = iVar3;
      if (iVar3 != 0) {
        return piVar1;
      }
      vfree(*piVar1);
    }
  }
  printk(&DAT_c0758c74);
  kfree(piVar1);
  return (int *)&DAT_fffffff4;
}
