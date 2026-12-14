// 功能：将分块内存的虚拟地址换算为物理地址。
// 名称：sp_chunk_pa
// 地址：0xc04160c8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sp_chunk_pa(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = *_DAT_c08362c4;
  piVar1 = _DAT_c08362c4;
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    if ((uint)(param_1 - piVar1[2]) < (uint)piVar1[1]) break;
    piVar1 = piVar1 + 4;
    iVar2 = *piVar1;
  }
  return iVar2 + (param_1 - piVar1[2]);
}
