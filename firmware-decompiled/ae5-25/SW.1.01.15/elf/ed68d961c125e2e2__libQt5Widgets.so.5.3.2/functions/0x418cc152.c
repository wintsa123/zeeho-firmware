// 功能：QComboBox：设置 模型。
// 名称：setModel
// 地址：0x418cc152
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QComboBox::setModel(QAbstractItemModel*) */

void __thiscall QComboBox::setModel(QComboBox *this,QAbstractItemModel *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  QModelIndex *pQVar5;
  int iVar6;
  code *pcVar7;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar6 = *(int *)(this + 4);
  if (param_1 == (QAbstractItemModel *)0x0) {
    local_3c = 1;
    uStack_38 = 0x782;
    local_34 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qcombobox.cpp"
    ;
    local_30 = "void QComboBox::setModel(QAbstractItemModel*)";
    local_2c = "default";
    QMessageLogger::warning((char *)&local_3c,"QComboBox::setModel: cannot set a 0 model");
  }
  else {
    if (*(QObject **)(iVar6 + 0x100) != (QObject *)0x0) {
      QObject::disconnect(*(QObject **)(iVar6 + 0x100),"2dataChanged(QModelIndex,QModelIndex)",
                          (QObject *)this,"1_q_dataChanged(QModelIndex,QModelIndex)");
      QObject::disconnect(*(QObject **)(iVar6 + 0x100),"2rowsAboutToBeInserted(QModelIndex,int,int)"
                          ,(QObject *)this,"1_q_updateIndexBeforeChange()");
      QObject::disconnect(*(QObject **)(iVar6 + 0x100),"2rowsInserted(QModelIndex,int,int)",
                          (QObject *)this,"1_q_rowsInserted(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar6 + 0x100),"2rowsAboutToBeRemoved(QModelIndex,int,int)",
                          (QObject *)this,"1_q_updateIndexBeforeChange()");
      QObject::disconnect(*(QObject **)(iVar6 + 0x100),"2rowsRemoved(QModelIndex,int,int)",
                          (QObject *)this,"1_q_rowsRemoved(QModelIndex,int,int)");
      QObject::disconnect(*(QObject **)(iVar6 + 0x100),"2destroyed()",(QObject *)this,
                          "1_q_modelDestroyed()");
      QObject::disconnect(*(QObject **)(iVar6 + 0x100),"2modelAboutToBeReset()",(QObject *)this,
                          "1_q_updateIndexBeforeChange()");
      QObject::disconnect(*(QObject **)(iVar6 + 0x100),"2modelReset()",(QObject *)this,
                          "1_q_modelReset()");
      if (this == *(QComboBox **)((*(int **)(iVar6 + 0x100))[1] + 8)) {
        (**(code **)(**(int **)(iVar6 + 0x100) + 0x10))();
      }
    }
    *(QAbstractItemModel **)(iVar6 + 0x100) = param_1;
    QObject::connect((Connection *)&local_3c,param_1,"2dataChanged(QModelIndex,QModelIndex)",this,
                     "1_q_dataChanged(QModelIndex,QModelIndex)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    QObject::connect((Connection *)&local_3c,param_1,"2rowsAboutToBeInserted(QModelIndex,int,int)",
                     this,"1_q_updateIndexBeforeChange()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    QObject::connect((Connection *)&local_3c,param_1,"2rowsInserted(QModelIndex,int,int)",this,
                     "1_q_rowsInserted(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    QObject::connect((Connection *)&local_3c,param_1,"2rowsAboutToBeRemoved(QModelIndex,int,int)",
                     this,"1_q_updateIndexBeforeChange()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    QObject::connect((Connection *)&local_3c,param_1,"2rowsRemoved(QModelIndex,int,int)",this,
                     "1_q_rowsRemoved(QModelIndex,int,int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    QObject::connect((Connection *)&local_3c,param_1,"2destroyed()",this,"1_q_modelDestroyed()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    QObject::connect((Connection *)&local_3c,param_1,"2modelAboutToBeReset()",this,
                     "1_q_updateIndexBeforeChange()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    QObject::connect((Connection *)&local_3c,param_1,"2modelReset()",this,"1_q_modelReset()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_3c);
    if (*(int *)(iVar6 + 0x108) != 0) {
      piVar1 = *(int **)(*(int *)(iVar6 + 0x108) + 0x40);
      (**(code **)(*piVar1 + 0xd8))(piVar1,param_1);
      uVar2 = QAbstractItemView::selectionModel
                        (*(QAbstractItemView **)(*(int *)(iVar6 + 0x108) + 0x40));
      QObject::connect((Connection *)&local_3c,uVar2,"2currentChanged(QModelIndex,QModelIndex)",this
                       ,"1_q_emitHighlighted(QModelIndex)",0x80);
      QMetaObject::Connection::~Connection((Connection *)&local_3c);
    }
    iVar3 = count(this);
    if (iVar3 != 0) {
      for (iVar3 = 0; iVar4 = count(this), iVar3 < iVar4; iVar3 = iVar3 + 1) {
        piVar1 = *(int **)(iVar6 + 0x100);
        uVar2 = *(undefined4 *)(iVar6 + 300);
        pcVar7 = *(code **)(*piVar1 + 0x30);
        pQVar5 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                           ((QPersistentModelIndex *)(iVar6 + 0x160));
        (*pcVar7)((Connection *)&local_3c,piVar1,iVar3,uVar2,pQVar5);
        iVar4 = FUN_418cd8e0((Connection *)&local_3c);
        if (iVar4 << 0x1a < 0) goto LAB_418cc3a4;
      }
    }
    iVar3 = -1;
LAB_418cc3a4:
    setCurrentIndex(this,iVar3);
    FUN_418cc130(iVar6);
  }
  return;
}
