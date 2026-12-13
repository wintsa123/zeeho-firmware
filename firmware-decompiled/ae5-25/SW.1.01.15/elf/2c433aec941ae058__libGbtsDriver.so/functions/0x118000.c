// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00118000
// 地址：0x118000
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00118000(int param_1)

{
  int iVar1;
  int iVar2;

  param_1 = param_1 * 0x10;
  *(undefined4 *)(&DAT_00058f6c + param_1) = 0;
  *(undefined4 *)(&DAT_00058f70 + param_1) = 0;
  *(undefined4 *)(&DAT_00058f74 + param_1) = 0;
  *(undefined4 *)(&DAT_00058f78 + param_1) = 0;
  iVar1 = (*(code *)0x69666f72)();
  iVar2 = thunk_EXT_FUN_100b854e((uint)DAT_0005780c << 5,10);
  *(uint *)(&DAT_00058f74 + param_1) = iVar1 + iVar2 & 0xfffffff;
  return;
}
