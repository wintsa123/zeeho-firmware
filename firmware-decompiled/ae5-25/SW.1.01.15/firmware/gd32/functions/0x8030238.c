// 功能：功能未能确认；调用 0x80111f4、0x80301ca；调用方含 0x8030340。
// 名称：FUN_08030238
// 地址：0x8030238
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08030238(undefined4 param_1)

{
  undefined2 uVar1;

  uVar1 = FUN_080111f4();
  FUN_080301ca(0x86,param_1,uVar1);
  return;
}
