// 功能：实现 staticPlugins：处理相关业务逻辑；调用 QPluginLoader::staticPlugins、FUN_41593050、FUN_41593978，根据条件分支处理，返回处理结果。
// 名称：staticPlugins
// 地址：0x41593218
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPluginLoader::staticPlugins() */

QPluginLoader * __thiscall QPluginLoader::staticPlugins(QPluginLoader *this)

{
  int iVar1;

  iVar1 = FUN_41593050();
  if (iVar1 == 0) {
    *(undefined1 **)this = QArrayData::shared_null;
  }
  else {
    FUN_41593978(this,iVar1);
  }
  return this;
}
