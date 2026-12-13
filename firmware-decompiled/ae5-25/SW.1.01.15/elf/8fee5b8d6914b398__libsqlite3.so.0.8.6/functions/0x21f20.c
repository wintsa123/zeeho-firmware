// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_00021f20
// 地址：0x21f20
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00021f20(byte *param_1)

{
  int iVar1;

  if (*param_1 == 0) {
    return 0;
  }
  if ((byte)(&DAT_00084cfb)[*param_1] < 2) {
    return 1 - (uint)(byte)(&DAT_00084cfb)[*param_1];
  }
  iVar1 = FUN_00021ef0(param_1 + 1);
  return iVar1;
}
