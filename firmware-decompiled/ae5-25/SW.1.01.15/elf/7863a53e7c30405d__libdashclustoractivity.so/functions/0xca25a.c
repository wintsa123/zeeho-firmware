// 功能：DashTheme01::slots_clickDown：转发槽，直接调用 keyClickDown(this) 处理向下/下翻按键。
// 名称：slots_clickDown
// 地址：0xca25a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slots_clickDown() */

void DashTheme01::slots_clickDown(void)

{
  DashTheme01 *in_r0;

  keyClickDown(in_r0);
  return;
}
