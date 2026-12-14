// 功能：DashTheme01::clickBack：调用成员 +0x23c 所指界面对象的 +0x30 虚函数（返回键动作），返回 1。
// 名称：clickBack
// 地址：0x4ab8e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::clickBack() */

undefined4 __thiscall DashTheme01::clickBack(DashTheme01 *this)

{
  (**(code **)(**(int **)(this + 0x23c) + 0x30))();
  return 1;
}
