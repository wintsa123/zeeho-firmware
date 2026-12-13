// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d6d08
// 地址：0xd6d08
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000d6d08(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = (*(code *)0x12)(0x738,param_1,param_2);
  if (iVar1 == 0xff) {
    return 0;
  }
  return 1;
}
