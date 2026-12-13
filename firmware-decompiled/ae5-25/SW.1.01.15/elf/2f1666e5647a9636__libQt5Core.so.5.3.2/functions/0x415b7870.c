// 功能：功能未能确认；可见对 QReadWriteLock::QReadWriteLock 的调用。
// 名称：FUN_415b7870
// 地址：0x415b7870
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_415b7870(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *param_1 = QMapDataBase::shared_null;
  QReadWriteLock::QReadWriteLock
            ((QReadWriteLock *)(param_1 + 1),0,param_3,QMapDataBase::shared_null,param_4);
  param_1[2] = QListData::shared_null;
  param_1[3] = 0;
  param_1[4] = QHashData::shared_null;
  return param_1;
}
