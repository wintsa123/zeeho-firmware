// 功能：功能未能确认；函数体调用了 FUN_418d4bcc。
// 名称：nativeWindowDeco
// 地址：0x418d4e2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDockWidgetLayout::nativeWindowDeco(bool) const */

bool __thiscall QDockWidgetLayout::nativeWindowDeco(QDockWidgetLayout *this,bool param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_418d4bcc();
  if (iVar1 == 0) {
    bVar2 = false;
    if (param_1) {
      bVar2 = *(int *)(*(int *)(this + 0x14) + *(int *)(*(int *)(this + 0x14) + 0xc) + 0xc) == 0;
    }
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
