// 功能：功能未能确认；可见循环处理逻辑。
// 名称：chunk_pool_idx
// 地址：0xc041608c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int chunk_pool_idx(int param_1)

{
  int iVar1;
  int *piVar2;

  if (*_DAT_c08362c4 == 0) {
    return -1;
  }
  iVar1 = 0;
  piVar2 = _DAT_c08362c4;
  do {
    if ((uint)(param_1 - piVar2[2]) < (uint)piVar2[1]) {
      return iVar1;
    }
    piVar2 = piVar2 + 4;
    iVar1 = iVar1 + 1;
  } while (*piVar2 != 0);
  return -1;
}
