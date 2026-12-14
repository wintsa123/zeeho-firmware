// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractItemView::model、QMetaObject::cast、QAbstractItemView::mousePressEvent、FUN_418c4a18、FUN_418c80c8，操作全局量 PTR_staticMetaObject_41a293e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c7744
// 地址：0x418c7744
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c7744(QAbstractItemView *param_1,QMouseEvent *param_2)

{
  QMouseEvent QVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  code *pcVar7;
  int local_50;
  int local_4c;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 uStack_3c;
  uint local_38;
  uint uStack_34;
  undefined1 auStack_30 [20];

  QAbstractItemView::model(param_1);
  iVar2 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_41a293e0);
  if (iVar2 == 0) {
    QAbstractItemView::mousePressEvent(param_1,param_2);
  }
  else {
    uVar6 = (uint)(byte)param_1[0x18];
    if ((uVar6 == 0) && (*(int *)(param_2 + 0x2c) == 1)) {
      FUN_418c4a18(auStack_48,param_1,param_2);
      iVar2 = FUN_418c80c8(auStack_48);
      if (iVar2 == 0) {
        QVar1 = param_2[10];
        param_1[0x19] = (QAbstractItemView)0x0;
        param_2[10] = (QMouseEvent)((byte)QVar1 & 0xfb);
      }
      else {
        param_1[0x19] = (QAbstractItemView)0x1;
        local_50 = -1;
        local_4c = -1;
        uVar3 = QAbstractItemView::model(param_1);
        FUN_418c45ae(uVar3,auStack_48,&local_50,&local_4c);
        if ((local_50 != -1) && (local_4c != -1)) {
          piVar4 = (int *)QAbstractItemView::selectionModel(param_1);
          pcVar7 = *(code **)(*piVar4 + 0x30);
          piVar5 = (int *)QAbstractItemView::model(param_1);
          local_40 = 0xffffffff;
          uStack_3c = 0xffffffff;
          local_38 = uVar6;
          uStack_34 = uVar6;
          (**(code **)(*piVar5 + 0x30))(auStack_30,piVar5,local_50,local_4c,&local_40);
          (*pcVar7)(piVar4,auStack_30,0);
        }
      }
    }
  }
  return;
}
