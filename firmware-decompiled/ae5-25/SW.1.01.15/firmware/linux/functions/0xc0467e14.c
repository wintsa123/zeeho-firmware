// 功能：通过 __alloc_pages_nodemask 分配 2 的 order 次方个连续页并换算为内核虚拟地址返回。
// 名称：__get_free_pages
// 地址：0xc0467e14
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __get_free_pages(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __alloc_pages_nodemask(param_1,param_2,&DAT_c0834478,0,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (iVar1 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000;
  }
  return iVar2;
}
