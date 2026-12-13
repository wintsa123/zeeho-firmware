// 功能：功能未能确认；函数体调用了 FUN_41b3fa9a、FUN_41b2ff10。
// 名称：beginEditBlock
// 地址：0x41b3e8c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCursor::beginEditBlock() */

void __thiscall QTextCursor::beginEditBlock(QTextCursor *this)

{
  int iVar1;

  if (*(int *)this != 0) {
    FUN_41b3fa9a();
    if (*(int *)(*(int *)this + 4) != 0) {
      FUN_41b3fa9a(this);
      if (*(int *)(*(int *)(*(int *)this + 4) + 100) == 0) {
        FUN_41b3fa9a(this);
        iVar1 = *(int *)this;
        FUN_41b3fa9a(this);
        *(undefined4 *)(*(int *)(*(int *)this + 4) + 0x68) = *(undefined4 *)(iVar1 + 0xc);
      }
      FUN_41b3fa9a(this);
      FUN_41b2ff10(*(undefined4 *)(*(int *)this + 4));
      return;
    }
  }
  return;
}
