// 功能：功能未能确认。
// 名称：dfb_gfxcard_reserve_auxmemory
// 地址：0x4e5a4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_gfxcard_reserve_auxmemory(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(iVar2 + 0xc);
  if (*(uint *)(iVar2 + 8) < (uint)(param_2 + iVar1)) {
    iVar1 = -1;
  }
  else {
    *(int *)(iVar2 + 0xc) = param_2 + iVar1;
  }
  return iVar1;
}
