// 功能：功能未能确认；可见对 kmem_cache_alloc、dst_init 的调用。
// 名称：dst_alloc
// 地址：0xc062e984
// 组件：Linux
// 反编译器：Ghidra 12.2

int dst_alloc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined2 param_5)

{
  int iVar1;

  if (((*(code **)(param_1 + 8) != (code *)0x0) &&
      (*(uint *)(param_1 + 4) < *(uint *)(param_1 + 0x40))) &&
     (iVar1 = (**(code **)(param_1 + 8))(), iVar1 != 0)) {
    return 0;
  }
  iVar1 = kmem_cache_alloc(*(undefined4 *)(param_1 + 0x3c),0x2080020);
  if (iVar1 != 0) {
    dst_init(iVar1,param_1,param_2,param_3,param_4,param_5);
  }
  return iVar1;
}
