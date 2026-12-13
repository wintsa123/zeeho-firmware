// 功能：通过过程链接表转发对 QString::fromLocal8Bit 的调用。
// 名称：fromLocal8Bit
// 地址：0xa544c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QString::fromLocal8Bit(QString *this,QByteArray *param_1)

{
  fromLocal8Bit(this,param_1);
  return;
}
