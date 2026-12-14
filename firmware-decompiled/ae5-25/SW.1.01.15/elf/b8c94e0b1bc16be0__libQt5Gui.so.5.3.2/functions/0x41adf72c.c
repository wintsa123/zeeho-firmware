// 功能：实现 platformName：处理相关业务逻辑；调用 QGuiApplication::platformName、FUN_41ad6a76，根据条件分支处理，返回处理结果。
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
