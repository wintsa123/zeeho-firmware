// 功能：功能未能确认；函数体调用了 FUN_0803b540、FUN_0803b578。
// 名称：FUN_0803b5c4
// 地址：0x803b5c4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803b5c4(undefined4 param_1,byte param_2)

{
  byte bVar1;

  bVar1 = FUN_0803b540();
  FUN_0803b578(param_1,bVar1 & ~param_2);
  return;
}
