// 功能：构造 QPalette 对象。
// 名称：QPalette
// 地址：0x41aeb682
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::QPalette(QPalette const&) */

QPalette * __thiscall QPalette::QPalette(QPalette *this,QPalette *param_1)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = uVar1;
  FUN_41ade9bc();
  return this;
}
