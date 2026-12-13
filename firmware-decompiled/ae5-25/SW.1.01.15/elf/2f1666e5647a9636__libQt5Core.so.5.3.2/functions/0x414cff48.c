// 功能：通过过程链接表转发对 QMetaObject::tr 的调用。
// 名称：tr
// 地址：0x414cff48
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QMetaObject::tr(char *param_1,char *param_2,int param_3)

{
  tr(param_1,param_2,param_3);
  return;
}
