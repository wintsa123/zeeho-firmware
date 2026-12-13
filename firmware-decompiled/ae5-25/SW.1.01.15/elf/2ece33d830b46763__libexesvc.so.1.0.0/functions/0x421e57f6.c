// 功能：ExeSvcControl：加载 ModulePlugins。
// 名称：loadModulePlugins
// 地址：0x421e57f6
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::loadModulePlugins(QString const&, bool) */

void __thiscall ExeSvcControl::loadModulePlugins(ExeSvcControl *this,QString *param_1,bool param_2)

{
  ExeSvcControl *local_18;
  QString *pQStack_14;
  uint uStack_10;

  uStack_10 = (uint)param_2;
  local_18 = this;
  pQStack_14 = param_1;
  spappframework::ModuleManager::self();
  if (local_18 != (ExeSvcControl *)0x0) {
    (**(code **)(*(int *)local_18 + 0x38))(local_18,param_1);
  }
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)&local_18);
  return;
}
