// 功能：功能未能确认；将按键状态 3 写入事件缓存 0x2000770c 对应记录并交给车辆信号层提交。涉及地址 0x2000770c。
// 名称：FUN_08033be8
// 地址：0x8033be8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08033be8(void)

{
  undefined4 in_r3;

  _DAT_2000770c = 0xd2;
  _DAT_20007710 = 3;
  FUN_0802af56(0x43010100,&DAT_2000770c,8,3,in_r3);
  return;
}
