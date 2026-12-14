// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemDelegate::commitData、QMetaObject::activate、QAbstractItemDelegate::closeEditor、FUN_4189142c，按多分支选择处理路径。
// 名称：FUN_41996730
// 地址：0x41996730
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41996730(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvStack_10;
  undefined4 uStack_c;

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QAbstractItemDelegate::commitData((QAbstractItemDelegate *)param_1,*(QWidget **)param_4[1]);
      return;
    case 1:
      puVar3 = (undefined4 *)param_4[1];
      uVar1 = *(undefined4 *)param_4[2];
      break;
    case 2:
      puVar3 = (undefined4 *)param_4[1];
      uVar1 = 0;
      break;
    case 3:
      uStack_c = param_4[1];
      pvStack_10 = (void *)0x0;
      QMetaObject::activate
                (param_1,(QMetaObject *)&QAbstractItemDelegate::staticMetaObject,3,&pvStack_10);
      return;
    default:
      goto switchD_4199673c_default;
    }
    QAbstractItemDelegate::closeEditor((QAbstractItemDelegate *)param_1,*puVar3,uVar1);
    return;
  }
  if (param_2 == 0xc) {
    puVar3 = (undefined4 *)*param_4;
    if ((((param_3 == 1) || (param_3 == 2)) || (param_3 == 0)) && (*(int *)param_4[1] == 0)) {
      uVar1 = FUN_4189142c();
      *puVar3 = uVar1;
    }
    else {
      *puVar3 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QAbstractItemDelegate::commitData) && (puVar2[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar2 == QAbstractItemDelegate::closeEditor) && (puVar2[1] == 0)) {
      *puVar3 = 1;
    }
    if (((code *)*puVar2 == QAbstractItemDelegate::sizeHintChanged) && (puVar2[1] == 0)) {
      *puVar3 = 3;
    }
  }
switchD_4199673c_default:
  return;
}
