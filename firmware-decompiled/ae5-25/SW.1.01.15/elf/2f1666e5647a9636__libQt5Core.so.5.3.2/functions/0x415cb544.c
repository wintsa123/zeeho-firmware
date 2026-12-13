// 功能：功能未能确认；可见对 QMimeType::QMimeType、QListData::append 的调用。
// 名称：FUN_415cb544
// 地址：0x415cb544
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cb544(QListData *param_1,QMimeType *param_2,undefined4 param_3)

{
  QMimeType *this;
  undefined4 *puVar1;
  QMimeType *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (**(uint **)param_1 < 2) {
    QMimeType::QMimeType((QMimeType *)&local_14,param_2);
    puVar1 = (undefined4 *)QListData::append(param_1);
    *puVar1 = local_14;
  }
  else {
    this = (QMimeType *)FUN_415cb478(param_1,0x7fffffff,1,**(uint **)param_1,param_1);
    QMimeType::QMimeType(this,param_2);
  }
  return;
}
