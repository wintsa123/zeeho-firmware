// 功能：通过表中偏移 0x30 处的函数指针转发调用。
// 名称：create
// 地址：0x41adbb56
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformIntegrationPlugin::create(QString const&, QStringList const&, int&, char**) */

void QPlatformIntegrationPlugin::create
               (QString *param_1,QStringList *param_2,int *param_3,char **param_4)

{
                    /* WARNING: Could not recover jumptable at 0x41adbb5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 0x30))();
  return;
}
