// 功能：通过过程链接表转发对 QString::operator= 的调用。
// 名称：operator=
// 地址：0x192a8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall QString::operator=(QString *this,char *param_1)

{
  operator=(this,param_1);
  return;
}
