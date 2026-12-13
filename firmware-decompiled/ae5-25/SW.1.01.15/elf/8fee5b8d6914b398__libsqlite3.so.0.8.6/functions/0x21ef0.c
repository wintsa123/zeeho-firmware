// 功能：功能未能确认；可见返回表达式 iVar2 != 0。
// 名称：FUN_00021ef0
// 地址：0x21ef0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

byte FUN_00021ef0(byte *param_1)

{
  byte bVar1;
  int iVar2;

  bVar1 = 0;
  if (((*param_1 == 0) || (bVar1 = (&DAT_00084cfb)[*param_1], bVar1 < 2)) ||
     (bVar1 = 1, param_1[1] == 0)) {
    return bVar1;
  }
  iVar2 = FUN_00021f20(param_1 + 1);
  return iVar2 != 0;
}
