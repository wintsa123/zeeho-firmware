// 功能：功能未能确认；可见对 __alloc_percpu_gfp 的调用。
// 名称：dst_cache_init
// 地址：0xc063ced0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dst_cache_init(int *param_1,uint param_2)

{
  int iVar1;

  iVar1 = __alloc_percpu_gfp(0x1c,4,param_2 | 0x8000);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  param_1[1] = -30000;
  return 0;
}
