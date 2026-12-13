// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040b206
// 地址：0x40b206
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined1 FUN_0040b206(void)

{
  int iVar1;

  if ((DAT_a9e4001e & 3) == 1) {
    iVar1 = 2;
  }
  else if ((DAT_a9e4001e & 3) == 2) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  return *(undefined1 *)(iVar1 + -0x1fffb);
}
