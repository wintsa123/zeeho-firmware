// 功能：功能未能确认；可见对 gckOS_AllocateNonPagedMemory 的调用。
// 名称：gckOS_AllocateContiguous
// 地址：0xc056d178
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckOS_AllocateContiguous
               (undefined4 param_1,undefined4 param_2,int *param_3,int param_4,int param_5)

{
  uint uVar1;

  if ((param_3 == (int *)0x0) || (*param_3 == 0 || (param_4 == 0 || param_5 == 0))) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = gckOS_AllocateNonPagedMemory();
    uVar1 = uVar1 & (int)uVar1 >> 0x1f;
  }
  return uVar1;
}
