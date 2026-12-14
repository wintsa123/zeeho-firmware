// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、ExclusiveAccess、hasExclusiveAccess，操作全局量 PTR_metaObject_41bf1d00、DAT_41bf8ba8，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b09ba4
// 地址：0x41b09ba4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41b09ba4(QObject *param_1)

{
  bool bVar1;
  int iVar2;

  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_metaObject_41bf1d00;
  *(undefined4 **)(param_1 + 8) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0xc) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0x10) = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x1000;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = (QObject)0x0;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  do {
    ExclusiveAccess(0x41bf8ba8);
    bVar1 = (bool)hasExclusiveAccess(0x41bf8ba8);
  } while (!bVar1);
  iVar2 = DAT_41bf8ba8 + 1;
  *(int *)(param_1 + 0x28) = DAT_41bf8ba8;
  DAT_41bf8ba8 = iVar2;
  return param_1;
}
