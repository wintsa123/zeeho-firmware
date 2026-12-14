// 功能：读取输入编号 0x26 并返回低电平判定，供电源状态机 0x803faa0 判断，0x803c65e 负责同编号的输出组合。
// 名称：FUN_0803f560
// 地址：0x803f560
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0803f560(void)

{
  int iVar1;

  iVar1 = FUN_0803c0d8(0x26);
  return iVar1 == 0;
}
