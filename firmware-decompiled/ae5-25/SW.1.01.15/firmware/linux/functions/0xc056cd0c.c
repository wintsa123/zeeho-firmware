// 功能：功能未能确认；可见对 gckOS_AllocatePagedMemoryEx 的调用。
// 名称：gckOS_AllocatePagedMemory
// 地址：0xc056cd0c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckOS_AllocatePagedMemory(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;

  if (param_2 == 0 || param_3 == 0) {
    return 0xffffffff;
  }
  uVar1 = gckOS_AllocatePagedMemoryEx(param_1,0,param_2,param_2 == 0 || param_3 == 0,param_3);
  return uVar1 & (int)uVar1 >> 0x1f;
}
