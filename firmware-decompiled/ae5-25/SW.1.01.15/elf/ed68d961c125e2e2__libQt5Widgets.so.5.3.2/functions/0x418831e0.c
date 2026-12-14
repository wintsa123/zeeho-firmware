// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186dff2、QString::indexOf、QString::lastIndexOf、QWidget::isWindowModified、QWidget::style，操作全局量 DAT_4199a4b5、LAB_418832b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_418831e0
// 地址：0x418831e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418831e0(int *param_1,int *param_2,QWidget *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  char local_30 [4];
  undefined *local_2c;

  *param_1 = *param_2;
  FUN_4186dff2();
  if (*(int *)(*param_1 + 4) != 0) {
    iVar1 = QString::indexOf(param_1,3,&DAT_4199a4b5,0,1);
    while (iVar1 != -1) {
      bVar5 = true;
      while( true ) {
        iVar4 = iVar1 + 3;
        iVar2 = QString::indexOf(param_1,3,&DAT_4199a4b5,iVar4,1);
        if (iVar2 != iVar4) break;
        bVar5 = (bool)(bVar5 ^ 1);
        iVar1 = iVar4;
      }
      if (bVar5) {
        iVar1 = QString::lastIndexOf(param_1,3,&DAT_4199a4b5,iVar1 + 2,1);
        iVar2 = QWidget::isWindowModified(param_3);
        if (iVar2 != 0) {
          piVar3 = (int *)QWidget::style(param_3);
          iVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,0x30,0,param_3,0);
          if (iVar2 != 0) {
            QMetaObject::tr(local_30,(char *)&QWidget::staticMetaObject,0x419b8008);
            QString::replace((int)param_1,iVar1,(QString *)0x3);
            FUN_4186e0ca(local_30);
            goto LAB_418832b4;
          }
        }
        QString::remove((int)param_1,iVar1);
      }
LAB_418832b4:
      iVar1 = QString::indexOf(param_1,3,&DAT_4199a4b5,iVar4,1);
    }
    local_30[0] = '\x06';
    local_30[1] = '\0';
    local_30[2] = '\0';
    local_30[3] = '\0';
    local_2c = &DAT_4199a4b2;
    QString::replace(param_1,6,&DAT_4199a4b2,3,&DAT_4199a4b5,1);
  }
  return param_1;
}
