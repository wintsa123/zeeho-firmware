// 功能：功能未能确认；可见返回表达式 iVar1 != 0。
// 名称：FUN_0002203c
// 地址：0x2203c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_0002203c(byte *param_1)

{
  int iVar1;

  iVar1 = FUN_00021ef0();
  if (((iVar1 == 0) || (*param_1 - 0x77 < 3)) || (iVar1 = FUN_00021f20(param_1 + 1), iVar1 == 0)) {
    return false;
  }
  iVar1 = FUN_00021ef0(param_1 + 2);
  return iVar1 != 0;
}
