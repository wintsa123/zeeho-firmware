// 功能：功能未能确认；函数体调用了 FUN_00019d2c、FUN_00033698。
// 名称：FUN_000341c4
// 地址：0x341c4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000341c4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00019d2c(param_3);
  if (iVar1 == 0) {
    FUN_00033698(param_1,"AUTHENTICATE %s",param_2);
    return;
  }
  FUN_00033698(param_1,"AUTHENTICATE %s %s",param_2,iVar1);
  return;
}
