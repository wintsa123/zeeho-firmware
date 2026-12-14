// 功能：实现 allWindows：处理相关业务逻辑；调用 QGuiApplication::allWindows、FUN_41ae3742，返回处理结果。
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
