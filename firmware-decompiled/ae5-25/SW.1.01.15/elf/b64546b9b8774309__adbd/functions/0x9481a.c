// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0009481a
// 地址：0x9481a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0009481a(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (param_1 != 0) {
    uVar3 = *param_2;
    iVar1 = FUN_0002dd30(param_1);
    iVar2 = iVar1 + 0xe;
    if (-1 < iVar1 + 7) {
      iVar2 = iVar1 + 7;
    }
    if (uVar3 < (uint)(iVar2 >> 3)) {
      *param_2 = iVar2 >> 3;
    }
  }
  return;
}
