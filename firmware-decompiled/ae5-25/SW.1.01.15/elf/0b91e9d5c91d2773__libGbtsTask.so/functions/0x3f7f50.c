// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f7f50
// 地址：0x3f7f50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

uint FUN_003f7f50(void)

{
  uint uVar1;

  uVar1 = FUN_00400bfe();
  if (DAT_7a18000c != '\0') {
    uVar1 = uVar1 >> 1;
  }
  return uVar1;
}
