// 功能：通过过程链接表转发对 QDir::cd 的调用。
// 名称：cd
// 地址：0x414cf9f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QDir::cd(QDir *this,QString *param_1)

{
  cd(this,param_1);
  return;
}
