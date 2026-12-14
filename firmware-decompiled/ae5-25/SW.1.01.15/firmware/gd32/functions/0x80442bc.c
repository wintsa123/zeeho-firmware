// 功能：依次处理解锁、关锁和提示，再将输入 0x1a 的低电平判定写入车辆字段。
// 名称：FUN_080442bc
// 地址：0x80442bc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_080442bc(void)

{
  int iVar1;

  FUN_08043cf0();
  FUN_08043e20();
  FUN_08043f04();
  FUN_08044028();
  iVar1 = FUN_0803c0d8(0x1a);
  FUN_0801c578(iVar1 == 0);
  return;
}
