// 功能：功能未能确认；可见对 gckOS_FreeNonPagedMemory 的调用。
// 名称：gckOS_FreeContiguous
// 地址：0xc056d1ac
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckOS_FreeContiguous(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;

  if (param_2 == 0 || (param_3 == 0 || param_4 == 0)) {
    return 0xffffffff;
  }
  uVar1 = gckOS_FreeNonPagedMemory(param_1,param_4,param_2,param_3,param_4);
  return uVar1 & (int)uVar1 >> 0x1f;
}
