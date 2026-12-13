// 功能：InfoModule：判断是否为 ModuleReady。
// 名称：isModuleReady
// 地址：0x4209756c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::isModuleReady(QString const&) */

undefined4 __thiscall InfoModule::isModuleReady(InfoModule *this,QString *param_1)

{
  undefined4 uVar1;
  undefined4 *local_14;

  uVar1 = 0;
  if (*(int *)(this + 8) != 0) {
    local_14 = &QListData::shared_null;
    QList<QString>::append((QList<QString> *)&local_14,param_1);
    uVar1 = InfoModuleImpl::checkModuleReady(*(QStringList **)(this + 8));
    QList<QString>::~QList((QList<QString> *)&local_14);
  }
  return uVar1;
}
