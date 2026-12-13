// 功能：QComboBox：设置 MaxCount。
// 名称：setMaxCount
// 地址：0x418c95f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setMaxCount(int) */

void __thiscall QComboBox::setMaxCount(QComboBox *this,int param_1)

{
  int iVar1;
  QModelIndex *pQVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 < 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = '\\';
    local_2c[5] = '\x05';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qcombobox.cpp"
    ;
    local_20 = "void QComboBox::setMaxCount(int)";
    local_1c = "default";
    QMessageLogger::warning
              (local_2c,"QComboBox::setMaxCount: Invalid count (%d) must be >= 0",param_1);
  }
  else {
    iVar3 = *(int *)(this + 4);
    iVar1 = count(this);
    if (param_1 < iVar1) {
      piVar4 = *(int **)(iVar3 + 0x100);
      pcVar5 = *(code **)(*piVar4 + 0x80);
      iVar1 = count(this);
      pQVar2 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                         ((QPersistentModelIndex *)(iVar3 + 0x160));
      (*pcVar5)(piVar4,param_1,iVar1 - param_1,pQVar2);
    }
    *(int *)(iVar3 + 0x128) = param_1;
  }
  return;
}
