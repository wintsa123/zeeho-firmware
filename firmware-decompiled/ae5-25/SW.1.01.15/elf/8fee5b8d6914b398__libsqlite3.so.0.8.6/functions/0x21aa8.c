// 功能：功能未能确认；函数体调用了 FUN_00019bd0。
// 名称：FUN_00021aa8
// 地址：0x21aa8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00021aa8(undefined4 param_1,uint *param_2)

{
  uint uVar1;

  FUN_00019bd0();
  uVar1 = *param_2;
  *param_2 = uVar1 - 2;
  param_2[1] = (param_2[1] - 1) + (uint)(1 < uVar1);
  return;
}
