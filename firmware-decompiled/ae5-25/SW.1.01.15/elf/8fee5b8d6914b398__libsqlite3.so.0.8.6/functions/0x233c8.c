// 功能：功能未能确认；函数体调用了 FUN_0001aac8。
// 名称：FUN_000233c8
// 地址：0x233c8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000233c8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = (*DAT_00099380)(*(undefined4 *)(*param_1 + 0x2c),param_2,0);
  if (iVar1 == 0) {
    return;
  }
  FUN_0001aac8(*param_1,param_2,iVar1,param_4);
  return;
}
