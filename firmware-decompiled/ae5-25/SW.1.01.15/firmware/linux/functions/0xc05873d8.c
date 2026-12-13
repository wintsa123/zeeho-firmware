// 功能：功能未能确认；可见对 __kmalloc_track_caller、__memzero 的调用。
// 名称：devres_alloc_node
// 地址：0xc05873d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int devres_alloc_node(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = __kmalloc_track_caller(param_2 + 0x10,param_3 | 0x8000);
  if (iVar1 != 0) {
    __memzero(iVar1,0x10);
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 8) = param_1;
    iVar1 = iVar1 + 0x10;
  }
  return iVar1;
}
