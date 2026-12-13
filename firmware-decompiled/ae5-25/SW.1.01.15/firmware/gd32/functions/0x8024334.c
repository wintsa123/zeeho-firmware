// 功能：换算闪存页号并调用页擦除例程，把结果转换为成功标志。
// 名称：FUN_08024334
// 地址：0x8024334
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08024334(void)

{
  int iVar1;

  FUN_0803ce68();
  iVar1 = FUN_0803ce70();
  return iVar1 == 0;
}
