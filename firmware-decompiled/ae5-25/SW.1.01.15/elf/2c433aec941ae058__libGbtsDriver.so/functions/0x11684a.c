// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0011684a
// 地址：0x11684a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0011684a(void)

{
  thunk_EXT_FUN_10044b90();
  DAT_00057960 = 0;
  if (DAT_00057954 == 0) {
    DAT_00057954 = (*(code *)0xe02)(0xaa8);
    if ((DAT_00057954 == 0) || (thunk_EXT_FUN_100b854a(DAT_00057954,0xaa8), DAT_00057954 == 0)) {
      (*(code *)0xfc)(0,0x21c,1,0x85);
      thunk_EXT_FUN_10002b7e();
    }
  }
  return;
}
