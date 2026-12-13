// 功能：通过过程链接表转发对 QFileSystemModel::fileRenamed 的调用。
// 名称：fileRenamed
// 地址：0x41864a28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QFileSystemModel::fileRenamed
          (QFileSystemModel *this,QString *param_1,QString *param_2,QString *param_3)

{
  fileRenamed(this,param_1,param_2,param_3);
  return;
}
