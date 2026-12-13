// 功能：功能未能确认；函数体调用了 FUN_00028e48、FUN_0002917c。
// 名称：FUN_00014afc
// 地址：0x14afc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00014afc(undefined4 param_1)

{
  undefined4 uVar1;

  thunk_FUN_000185ac();
  uVar1 = FUN_00028e48();
  FUN_0002917c(uVar1,param_1);
  return;
}
