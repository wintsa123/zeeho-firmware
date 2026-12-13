// 功能：通过过程链接表转发对 QString::append 的调用。
// 名称：append
// 地址：0xa7444
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall QString::append(QString *this,char *param_1)

{
  append(this,param_1);
  return;
}
