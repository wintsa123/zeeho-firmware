// 功能：功能未能确认。
// 名称：FUN_0001e89c
// 地址：0x1e89c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e89c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*DAT_00099640)();
  if (iVar1 == 0) {
    uVar2 = (*DAT_00099634)(param_1,param_2,param_3);
    return uVar2;
  }
  return 0;
}
