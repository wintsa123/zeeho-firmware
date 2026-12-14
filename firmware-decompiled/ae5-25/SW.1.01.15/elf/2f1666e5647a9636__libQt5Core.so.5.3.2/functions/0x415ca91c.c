// 功能：实现 mimeTypesForFileName：处理相关业务逻辑；调用 QMimeDatabase::mimeTypesForFileName、FUN_414de02c、FUN_415ca7e0、QtPrivate::QStringList_sort、FUN_414e7a20，包含循环遍历，返回处理结果。
// 名称：mimeTypesForFileName
// 地址：0x415ca91c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeDatabase::mimeTypesForFileName(QString const&) const */

QString * QMimeDatabase::mimeTypesForFileName(QString *param_1)

{
  int iVar1;
  int iVar2;
  int *in_r1;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  QMimeType aQStack_34 [4];
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28;

  FUN_414de02c(auStack_3c,*in_r1 + 8);
  FUN_415ca7e0(auStack_38,*in_r1);
  *(undefined1 **)param_1 = QListData::shared_null;
  QtPrivate::QStringList_sort(auStack_38,1);
  FUN_414e7a20(auStack_30,auStack_38);
  while (iVar2 = FUN_414e78b8(auStack_30), iVar1 = local_28, iVar2 != 0) {
    for (; local_2c != 0; local_2c = local_2c + -1) {
      FUN_415ca518(aQStack_34,*in_r1,iVar1);
      FUN_415cb544(param_1,aQStack_34);
      QMimeType::~QMimeType(aQStack_34);
    }
    local_28 = local_28 + 4;
  }
  FUN_414dac86(auStack_30);
  FUN_414dac86(auStack_38);
  FUN_415ca284(auStack_3c);
  return param_1;
}
