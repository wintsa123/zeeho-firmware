// 功能：功能未能确认。
// 名称：FUN_ram_02e03eca
// 地址：0x2e03eca
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e03eca(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if ((int)(uint)*(ushort *)(param_1 + 0x18) <= iVar1) {
      return -1;
    }
    if (*(ushort *)(*(int *)(param_1 + 0x1c) + iVar1 * 2) == param_2) break;
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}
