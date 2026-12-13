// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00033408
// 地址：0x33408
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00033408(int param_1)

{
  int iVar1;
  undefined1 auStack_1c8 [440];

  if (param_1 == 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = FUN_000307e8(auStack_1c8,0);
    if ((iVar1 == 0) && (iVar1 = FUN_00030670(auStack_1c8,param_1), iVar1 == 0)) {
      iVar1 = FUN_00032dd0(auStack_1c8);
    }
    FUN_00030d44(auStack_1c8);
  }
  return iVar1;
}
