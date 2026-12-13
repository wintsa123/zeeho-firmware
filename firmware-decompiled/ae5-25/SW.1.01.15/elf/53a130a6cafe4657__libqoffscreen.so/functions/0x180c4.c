// 功能：通过过程链接表转发对 QFileInfo::QFileInfo 的调用。
// 名称：QFileInfo
// 地址：0x180c4
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void __thiscall QFileInfo::QFileInfo(QFileInfo *this,QString *param_1)

{
  QFileInfo(this,param_1);
  return;
}
