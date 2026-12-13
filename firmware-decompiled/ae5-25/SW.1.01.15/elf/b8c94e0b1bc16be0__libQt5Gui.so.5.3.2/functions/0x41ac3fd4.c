// 功能：通过过程链接表转发对 QPlatformIntegrationFactory::create 的调用。
// 名称：create
// 地址：0x41ac3fd4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void QPlatformIntegrationFactory::create
               (QString *param_1,QStringList *param_2,int *param_3,char **param_4,QString *param_5)

{
  create(param_1,param_2,param_3,param_4,param_5);
  return;
}
