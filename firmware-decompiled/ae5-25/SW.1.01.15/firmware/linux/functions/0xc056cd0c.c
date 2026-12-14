// 功能：图形驱动系统接口通过分页内存分配接口建立驱动可管理的页集合。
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
