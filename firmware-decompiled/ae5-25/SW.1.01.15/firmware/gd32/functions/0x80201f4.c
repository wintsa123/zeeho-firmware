// 功能：功能未能确认；调用输入及电源请求检查例程，将结果为零转换为布尔真。
// 名称：FUN_080201f4
// 地址：0x80201f4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080201f4(void)

{
  int iVar1;

  iVar1 = FUN_0803c2c8();
  return iVar1 == 0;
}
