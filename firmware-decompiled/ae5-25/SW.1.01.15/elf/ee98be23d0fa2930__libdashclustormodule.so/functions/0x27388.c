// 功能：通过过程链接表转发对 QList::replace 的调用。
// 名称：replace
// 地址：0x27388
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<LeakageInfo>::replace(QList<LeakageInfo> *this,int param_1,LeakageInfo *param_2)

{
  replace(this,param_1,param_2);
  return;
}
