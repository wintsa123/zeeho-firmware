// 功能：实现 mimeTypeForFile：处理相关业务逻辑；调用 QMimeDatabase::mimeTypeForFile、FUN_414de02c、FUN_415ca7e0、FUN_414d5462、FUN_415ca518，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mimeTypeForFile
// 地址：0x415cb020
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeDatabase::mimeTypeForFile(QString const&, QMimeDatabase::MatchMode) const */

undefined4
QMimeDatabase::mimeTypeForFile(undefined4 param_1,int *param_2,QString *param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piStack_24;
  QString *local_20;
  int local_1c;

  piStack_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  if (param_4 == 1) {
    FUN_414de02c(&piStack_24,*param_2 + 8,param_3,1,param_1);
    FUN_415ca7e0(&local_20,*param_2,param_3,0);
    if (*(int *)(local_20 + 0xc) == *(int *)(local_20 + 8)) {
      iVar2 = *param_2;
      local_1c = *(int *)(iVar2 + 4);
      FUN_414d5462();
      FUN_415ca518(param_1,iVar2,&local_1c);
      FUN_414d7bdc(&local_1c);
    }
    else {
      if (*(int *)(local_20 + 0xc) - *(int *)(local_20 + 8) != 1) {
        QtPrivate::QStringList_sort(&local_20,1);
      }
      iVar2 = *param_2;
      uVar1 = FUN_415cb1e8(&local_20);
      FUN_415ca518(param_1,iVar2,uVar1);
    }
    FUN_414dac86(&local_20);
    FUN_415ca284(&piStack_24);
  }
  else {
    QFileInfo::QFileInfo((QFileInfo *)&local_1c,param_3);
    mimeTypeForFile(param_1,param_2,(QFileInfo *)&local_1c,param_4);
    QFileInfo::~QFileInfo((QFileInfo *)&local_1c);
  }
  return param_1;
}
