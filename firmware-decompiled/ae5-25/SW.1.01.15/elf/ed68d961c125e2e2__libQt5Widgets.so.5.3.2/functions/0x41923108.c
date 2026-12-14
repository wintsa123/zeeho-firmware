// 功能：实现 relations：处理相关业务逻辑；调用 QAccessibleWidget::relations、widget、QMetaObject::cast、QGroupBox::title、FUN_4186e0ca，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：relations
// 地址：0x41923108
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleWidget::relations(QFlags<QAccessible::RelationFlag>) const */

undefined4 *
QAccessibleWidget::relations(undefined4 *param_1,QAccessibleWidget *param_2,uint param_3)

{
  int iVar1;
  QObject *pQVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *local_30;
  uint *local_2c;
  uint *local_28;
  undefined4 local_24;

  *param_1 = &QArrayData::shared_null;
  if ((param_3 & 1) != 0) {
    iVar1 = widget(param_2);
    if (*(int *)(*(int *)(iVar1 + 4) + 8) != 0) {
      pQVar2 = (QObject *)QMetaObject::cast((QObject *)&QGroupBox::staticMetaObject);
      if (pQVar2 != (QObject *)0x0) {
        QGroupBox::title();
        uVar5 = local_28[1];
        FUN_4186e0ca(&local_28);
        if (uVar5 != 0) {
          local_28 = (uint *)QAccessible::queryAccessibleInterface(pQVar2);
          local_24 = 1;
          FUN_41923444(param_1,&local_28);
        }
      }
    }
  }
  if ((param_3 & 8) != 0) {
    iVar1 = 0;
    local_30 = &QListData::shared_null;
    (**(code **)(*(int *)param_2 + 0xc))(param_2);
    while( true ) {
      if (*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 8) + 0xc) -
          *(int *)(*(int *)(*(int *)(param_2 + 0xc) + 8) + 8) <= iVar1) break;
      QString::toLatin1_helper((QString *)&local_28);
      QObjectPrivate::receiverList((char *)&local_2c);
      FUN_41873c34((QString *)&local_28);
      if (local_2c[3] != local_2c[2]) {
        if (local_30[3] == local_30[2]) {
          if (local_2c != local_30) {
            FUN_41876bae((QString *)&local_28,&local_2c);
            puVar4 = local_30;
            local_30 = local_28;
            local_28 = puVar4;
            FUN_4188acf2((QString *)&local_28);
          }
        }
        else {
          if (*local_30 < 2) {
            uVar3 = QListData::append((QListData *)&local_30);
          }
          else {
            uVar3 = FUN_41923492((QListData *)&local_30,0x7fffffff,local_2c[3] - local_2c[2]);
          }
          FUN_4192291c(uVar3,local_30 + local_30[3] + 4,local_2c + local_2c[2] + 4);
        }
      }
      iVar1 = iVar1 + 1;
      FUN_4188acf2(&local_2c);
    }
    iVar1 = 0;
    local_28 = (uint *)(**(code **)(*(int *)param_2 + 0xc))(param_2);
    FUN_419232d0(&local_30,(QString *)&local_28);
    while( true ) {
      if ((int)(local_30[3] - local_30[2]) <= iVar1) break;
      puVar4 = (uint *)QAccessible::queryAccessibleInterface
                                 ((QObject *)local_30[local_30[2] + iVar1 + 4]);
      if (puVar4 != (uint *)0x0) {
        local_24 = 8;
        local_28 = puVar4;
        FUN_41923444(param_1,(QString *)&local_28);
      }
      iVar1 = iVar1 + 1;
    }
    FUN_4188acf2(&local_30);
  }
  return param_1;
}
