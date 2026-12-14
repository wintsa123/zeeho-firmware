// 功能：DashTheme01::clickUp：调用成员 +0x234 所指对象的 +0x30 虚函数（上键动作），返回 1。
// 名称：clickUp
// 地址：0x4ab9e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickUp() */

undefined4 __thiscall DashTheme01::clickUp(DashTheme01 *this)

{
  (**(code **)(**(int **)(this + 0x234) + 0x30))();
  return 1;
}
