// 功能：功能未能确认；可见对 SUB84 的调用。
// 名称：FUN_000126d0
// 地址：0x126d0
// 组件：haveged
// 反编译器：Ghidra 12.2

int FUN_000126d0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  double dVar2;

  if (0.0 <= (double)CONCAT44(param_2,param_1)) {
    iVar1 = FUN_00012700();
    return iVar1;
  }
  dVar2 = -(double)CONCAT44(param_2,param_1);
  iVar1 = FUN_00012700(SUB84(dVar2,0),(int)((ulonglong)dVar2 >> 0x20));
  return -iVar1;
}
