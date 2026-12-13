// 功能：通过过程链接表转发对 QFile::rename 的调用。
// 名称：rename
// 地址：0x414ce8ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QFile::rename(QFile *this,QString *param_1)

{
  rename(this,param_1);
  return;
}
