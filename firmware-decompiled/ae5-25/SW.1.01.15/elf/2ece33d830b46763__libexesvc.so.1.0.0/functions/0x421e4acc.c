// 功能：通过过程链接表转发对 ExeSvcControl::parseDependences 的调用。
// 名称：parseDependences
// 地址：0x421e4acc
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
ExeSvcControl::parseDependences
          (ExeSvcControl *this,QString *param_1,QList *param_2,QStringList *param_3,
          QSharedPointer *param_4)

{
  parseDependences(this,param_1,param_2,param_3,param_4);
  return;
}
