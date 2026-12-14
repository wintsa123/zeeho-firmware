// 功能：刷新全部FIB表：遍历各fib表调用fib_table_flush清空，并rt_cache_flush刷新路由缓存。
// 名称：fib_flush.constprop.0
// 地址：0xc067cff0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc067d00c) */
/* WARNING: Removing unreachable block (ram,0xc067d020) */

void fib_flush_constprop_0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  piVar5 = (int *)0x0;
  iVar3 = 0;
  do {
    piVar1 = (int *)*piVar5;
    while (piVar1 != (int *)0x0) {
      iVar4 = *piVar1;
      iVar2 = fib_table_flush(&DAT_c082e2c8,piVar1,0);
      iVar3 = iVar3 + iVar2;
      piVar1 = (int *)iVar4;
    }
    piVar5 = piVar5 + 1;
  } while (piVar5 != (int *)0x400);
  if (iVar3 == 0) {
    return;
  }
  rt_cache_flush(&DAT_c082e2c8);
  return;
}
