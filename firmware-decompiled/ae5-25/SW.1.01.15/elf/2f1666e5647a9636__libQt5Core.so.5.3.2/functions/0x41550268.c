// 功能：功能未能确认；检查 uVar2 与掩码 0x40000 按位与的结果是否为零。
// 名称：FUN_41550268
// 地址：0x41550268
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41550268(int param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;

  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 == (int *)0x0) {
    FUN_41577040(param_1 + 0x20,param_1 + 0x40,0x440000);
    uVar3 = (uint)((*(uint *)(param_1 + 0x44) & 0x440000) == 0x440000);
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x54))(piVar1,0x1440000);
    uVar3 = 0;
    if ((uVar2 & 0x40000) != 0) {
      uVar3 = (uVar2 & 0x7fffff) >> 0x16;
    }
  }
  return uVar3;
}
