// 功能：ExeSvcControl：加载 ActivityPlugins。
// 名称：loadActivityPlugins
// 地址：0x421e5834
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::loadActivityPlugins(QString const&, bool) */

void __thiscall
ExeSvcControl::loadActivityPlugins(ExeSvcControl *this,QString *param_1,bool param_2)

{
  ExeSvcControl *local_18;
  QString *pQStack_14;
  uint uStack_10;

  uStack_10 = (uint)param_2;
  local_18 = this;
  pQStack_14 = param_1;
  spappframework::ActivityManager::self();
  if (local_18 != (ExeSvcControl *)0x0) {
    (**(code **)(*(int *)local_18 + 0x14))(local_18,param_1);
  }
  QSharedPointer<spappframework::ActivityManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityManager> *)&local_18);
  return;
}
