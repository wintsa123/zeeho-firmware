// 功能：功能未能确认；可见对 xmlExpFree 的调用。
// 名称：FUN_00074e6c
// 地址：0x74e6c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00074e6c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = FUN_00074dfc();
  while( true ) {
    uVar3 = (uint)(byte)(**(char **)(param_1 + 0x1c) - 9);
    if ((0x17 < uVar3) || (-1 < (int)((0x800013U >> uVar3) << 0x1f))) break;
    *(char **)(param_1 + 0x1c) = *(char **)(param_1 + 0x1c) + 1;
  }
  while( true ) {
    if (**(char **)(param_1 + 0x1c) != ',') {
      return iVar1;
    }
    *(char **)(param_1 + 0x1c) = *(char **)(param_1 + 0x1c) + 1;
    iVar2 = FUN_00074dfc(param_1);
    if (iVar2 == 0) break;
    iVar1 = FUN_00074940(param_1,3,iVar1,iVar2,0,0,0);
    if (iVar1 == 0) {
      return 0;
    }
  }
  xmlExpFree(param_1,iVar1);
  return 0;
}
