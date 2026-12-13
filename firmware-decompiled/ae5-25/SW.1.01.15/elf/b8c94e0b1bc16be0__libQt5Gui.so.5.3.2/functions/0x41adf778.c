// 功能：功能未能确认；函数体调用了 FUN_41ae3742。
// 名称：allWindows
// 地址：0x41adf778
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::allWindows() */

QGuiApplication * __thiscall QGuiApplication::allWindows(QGuiApplication *this)

{
  FUN_41ae3742(this,&QGuiApplicationPrivate::window_list,0x32c4,&QGuiApplicationPrivate::window_list
               ,this,&QGuiApplicationPrivate::window_list);
  return this;
}
