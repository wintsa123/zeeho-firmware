// 功能：功能未能确认；函数体调用了 FUN_41ad6a76。
// 名称：platformName
// 地址：0x41adf72c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::platformName() */

QGuiApplication * __thiscall QGuiApplication::platformName(QGuiApplication *this)

{
  if (QGuiApplicationPrivate::platform_name == (undefined4 *)0x0) {
    *(undefined4 **)this = &QArrayData::shared_null;
  }
  else {
    *(undefined4 *)this = *QGuiApplicationPrivate::platform_name;
    FUN_41ad6a76();
  }
  return this;
}
