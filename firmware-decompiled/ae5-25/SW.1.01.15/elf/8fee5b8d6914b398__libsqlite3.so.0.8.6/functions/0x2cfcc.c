// 功能：功能未能确认；检查条件 param_1[0x1f] != 0。
// 名称：FUN_0002cfcc
// 地址：0x2cfcc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0002cfcc(int *param_1)

{
  int iVar1;

  iVar1 = FUN_0001d9e4();
  param_1[2] = iVar1;
  if (iVar1 != 0) {
    FUN_0002cf84(iVar1,0x47,0,1,0);
  }
  if (param_1[0x1f] != 0) {
    return iVar1;
  }
  if (-1 < (int)((uint)*(ushort *)(*param_1 + 0x40) << 0x1c)) {
    *(undefined1 *)((int)param_1 + 0x17) = 1;
  }
  return iVar1;
}
