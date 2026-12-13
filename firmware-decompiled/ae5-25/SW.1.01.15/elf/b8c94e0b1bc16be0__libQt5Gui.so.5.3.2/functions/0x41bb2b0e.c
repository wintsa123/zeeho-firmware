// 功能：功能未能确认；函数体调用了 FUN_41bb226e、FUN_41bb5080。
// 名称：rowSizeHint
// 地址：0x41bb2b0e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::rowSizeHint(Qt::SizeHint, int, Qt::Orientation) const */

undefined4 __thiscall
QGridLayoutEngine::rowSizeHint
          (QGridLayoutEngine *this,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  undefined1 auStack_24 [24];

  FUN_41bb226e(auStack_24,*(undefined4 *)(this + (uint)(param_4 == 2) * 0x14 + 0x28));
  puVar1 = (undefined4 *)FUN_41bb5080(auStack_24,param_2);
  return *puVar1;
}
