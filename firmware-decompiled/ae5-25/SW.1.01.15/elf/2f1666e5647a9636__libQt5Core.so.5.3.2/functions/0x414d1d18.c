// 功能：通过过程链接表转发对 QDir::mkdir 的调用。
// 名称：mkdir
// 地址：0x414d1d18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDir::mkdir(QDir *this,QString *param_1)

{
  mkdir(this,param_1);
  return;
}
