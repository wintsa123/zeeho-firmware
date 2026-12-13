// 功能：QDir：添加 ResourceSearchPath。
// 名称：addResourceSearchPath
// 地址：0x415502c8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::addResourceSearchPath(QString const&) */

void QDir::addResourceSearchPath(QString *param_1)

{
  QResource::addSearchPath(param_1);
  return;
}
