// 功能：功能未能确认；可见循环处理逻辑。
// 名称：chunk_pool
// 地址：0xc0416810
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chunk_pool(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *_DAT_c08362c4;
  piVar1 = _DAT_c08362c4;
  while ((iVar2 != 0 && ((uint)piVar1[1] <= (uint)(param_1 - piVar1[2])))) {
    iVar2 = piVar1[4];
    piVar1 = piVar1 + 4;
  }
  return;
}
