// 功能：ClusterView::connectECmodule：向 ModuleManager 请求名为 "easyconnect" 的模块，取到后调用其 +0x40 处虚函数（建立连接/初始化）并输出 [clusterview] 调试日志。
// 名称：connectECmodule
// 地址：0x4a3a0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterView::connectECmodule() */

void ClusterView::connectECmodule(void)

{
  QDebug *pQVar1;
  code *pcVar2;
  QDebug aQStack_40 [4];
  int *local_3c [2];
  int *local_34 [2];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  spappframework::ModuleManager::self();
  pcVar2 = *(code **)(*local_3c[0] + 0x30);
  QString::QString((QString *)&local_2c,"easyconnect");
  (*pcVar2)((QSharedPointer<spappframework::Module> *)local_34,local_3c[0],(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  if (local_34[0] != (int *)0x0) {
    (**(code **)(*local_34[0] + 0x40))();
    local_2c = 1;
    uStack_28 = 0x55;
    local_24 = "clusterview/clusterview.cpp";
    local_20 = "void ClusterView::connectECmodule()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[clusterview]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectECmodule");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get easyconnect module, true");
    QDebug::operator<<(pQVar1,local_34[0] != (int *)0x0);
    QDebug::~QDebug(aQStack_40);
  }
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_34);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_3c);
  return;
}
