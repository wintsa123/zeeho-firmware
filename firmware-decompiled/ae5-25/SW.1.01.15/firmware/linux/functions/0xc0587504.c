// 功能：功能未能确认；可见对 __kmalloc_track_caller、__memzero 的调用。
// 名称：devm_kmalloc
// 地址：0xc0587504
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_kmalloc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __kmalloc_track_caller(param_2 + 0x10,param_3);
  iVar2 = iVar1;
  if (iVar1 != 0) {
    __memzero(iVar1,0x10);
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    iVar2 = iVar1 + 0x10;
    *(undefined4 *)(iVar1 + 8) = 0xc0587a41;
    devres_add(param_1,iVar2);
  }
  return iVar2;
}
