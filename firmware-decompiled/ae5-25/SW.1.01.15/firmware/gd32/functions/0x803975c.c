// 功能：功能未能确认；关联信号 TRIP1_INFO；写入全局状态 0x20007ab5、0x20006928；可见填充内存、提交 CFCP 信号。
// 名称：FUN_0803975c
// 地址：0x803975c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0803975c(void)

{
  DAT_20007ab5 = 1;
  FUN_080202a2(&DAT_20007adc,0,0x20);
  FUN_080315b0(1);
  FUN_0803b3dc(1);
  FUN_0803b3c8(1,0);
  _DAT_20006928 = 0;
  _DAT_2000692c = 0;
  _DAT_20006930 = 0;
  _DAT_20006934 = 0;
  _DAT_20006938 = 0;
  _DAT_2000693c = 0;
  FUN_0802af30(2);
  return;
}
