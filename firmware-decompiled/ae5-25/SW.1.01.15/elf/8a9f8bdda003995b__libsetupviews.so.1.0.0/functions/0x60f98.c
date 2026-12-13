// 功能：通过过程链接表转发对 QObject::tr 的调用。
// 名称：tr
// 地址：0x60f98
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void QObject::tr(char *param_1,char *param_2,int param_3)

{
  tr(param_1,param_2,param_3);
  return;
}
