// 功能：功能未能确认；函数体调用了 FUN_41b2e422。
// 名称：currentFrame
// 地址：0x41b3d098
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::currentFrame() const */

undefined4 __thiscall QTextCursor::currentFrame(QTextCursor *this)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if ((iVar2 == 0) || (*(int *)(iVar2 + 4) == 0)) {
    return 0;
  }
  uVar1 = FUN_41b2e422(*(int *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0xc));
  return uVar1;
}
