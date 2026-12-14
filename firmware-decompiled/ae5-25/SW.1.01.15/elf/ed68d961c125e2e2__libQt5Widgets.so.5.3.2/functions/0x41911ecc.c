// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419134e0、QDataStream::status、FUN_4186e0b6、QListData::dispose、FUN_41911110，操作全局量 LAB_41911f20，根据条件分支处理，包含循环遍历。
// 名称：FUN_41911ecc
// 地址：0x41911ecc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_41911ecc(int param_1,QDataStream *param_2,undefined4 param_3,int param_4,undefined1 param_5
                 ,byte param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  Data *pDVar5;
  QWidgetItemV2 *this;
  undefined4 uVar6;
  size_t __n;
  Data *__src;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  QWidget *pQVar11;
  int local_a8;
  int local_a4;
  signed local_7d;
  Data *local_7c;
  int local_78;
  uint local_74;
  int local_70;
  undefined4 *local_6c;
  QString aQStack_68 [4];
  int local_64;
  int iStack_60;
  int local_5c;
  int iStack_58;
  QWidgetItemV2 *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 *local_2c [2];

  FUN_419134e0(&local_7c,param_3);
  QDataStream::operator>>(param_2,&local_78);
  local_a8 = 0;
  do {
    if (local_78 <= local_a8) {
      iVar1 = QDataStream::status();
      bVar7 = iVar1 == 0;
LAB_41911f20:
      iVar1 = FUN_4186e0b6(local_7c);
      if (iVar1 == 0) {
        QListData::dispose(local_7c);
      }
      return bVar7;
    }
    QDataStream::operator>>(param_2,(int *)&local_74);
    if (3 < local_74) {
      bVar7 = false;
      goto LAB_41911f20;
    }
    QDataStream::operator>>(param_2,&local_70);
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    iVar1 = local_74 * 0x20;
    iVar9 = param_1 + local_74 * 0x20;
    local_40 = 0;
    uStack_3c = 0;
    local_30 = *(undefined4 *)(iVar9 + 0x28);
    local_2c[0] = &QListData::shared_null;
    for (local_a4 = 0; local_a4 < local_70; local_a4 = local_a4 + 1) {
      uVar8 = 0;
      iVar10 = -1;
      local_54 = (QWidgetItemV2 *)0x0;
      local_50 = 0;
      local_4c = 0xffffffff;
      local_48 = 0xffffffff;
      local_44 = 0;
      local_6c = &QArrayData::shared_null;
      operator>>(param_2,(QString *)&local_6c);
      QDataStream::operator>>(param_2,&local_7d);
      local_50 = FUN_41911110(param_2,*(undefined4 *)(iVar9 + 0x28),param_5);
      local_4c = FUN_41911110(param_2,*(undefined4 *)(iVar9 + 0x28),param_5);
      local_64 = 0;
      iStack_60 = 0;
      local_5c = -1;
      iStack_58 = -1;
      uVar2 = FUN_41911110(param_2,*(undefined4 *)(iVar9 + 0x28),param_5);
      if (param_4 == 0xfc) {
        uVar3 = FUN_41911110(param_2,*(undefined4 *)(iVar9 + 0x28),param_5);
        uVar8 = uVar2 & 1;
        if (uVar8 == 0) {
          local_5c = -1;
          local_64 = 0;
          iStack_60 = 0;
        }
        else {
          local_64 = ((uVar2 & 0x1ffff) >> 1) - 0x7fff;
          iStack_60 = (uVar3 & 0xffff) - 0x7fff;
          local_5c = local_64 + (uVar2 >> 0x11) + -1;
          iVar10 = iStack_60 + (uVar3 >> 0x10) + -1;
        }
        iStack_58 = iVar10;
      }
      for (iVar10 = 0; iVar10 < (int)(*(uint *)(local_7c + 0xc) - *(uint *)(local_7c + 8));
          iVar10 = iVar10 + 1) {
        QObject::objectName();
        iVar4 = operator==(aQStack_68,(QString *)&local_6c);
        FUN_4186e0ca(aQStack_68);
        if (iVar4 != 0) {
          if (1 < *(uint *)local_7c) {
            __src = local_7c + *(uint *)(local_7c + 8) * 4 + 0x10;
            pDVar5 = (Data *)QListData::detach((int)&local_7c);
            if ((__src != local_7c + *(uint *)(local_7c + 8) * 4 + 0x10) &&
               (__n = *(uint *)(local_7c + 0xc) * 4 + *(uint *)(local_7c + 8) * -4, 0 < (int)__n)) {
              memcpy(local_7c + *(uint *)(local_7c + 8) * 4 + 0x10,__src,__n);
            }
            iVar4 = FUN_4186e0b6(pDVar5);
            if (iVar4 == 0) {
              QListData::dispose(pDVar5);
            }
          }
          pQVar11 = *(QWidget **)(local_7c + (*(uint *)(local_7c + 8) + iVar10) * 4 + 0x10);
          QListData::remove((int)&local_7c);
          if ((pQVar11 != (QWidget *)0x0) && ((param_6 ^ 1) != 0)) {
            this = operator_new(0x44);
            QWidgetItemV2::QWidgetItemV2(this,pQVar11);
            if (uVar8 == 0) {
              uVar6 = *(undefined4 *)(iVar9 + 0x28);
            }
            else if (((byte)local_7d & 2) == 0) {
              uVar6 = 1;
            }
            else {
              uVar6 = 2;
            }
            local_54 = this;
            QToolBar::setOrientation(pQVar11,uVar6);
            (**(code **)(*(int *)pQVar11 + 0x34))(pQVar11,(byte)local_7d & 1);
            FUN_41900736(*(undefined4 *)(pQVar11 + 4),uVar8,1,&local_64);
            local_48 = local_4c;
            FUN_419135a2(local_2c,&local_54);
          }
          break;
        }
      }
      FUN_4186e0ca(&local_6c);
    }
    if ((param_6 ^ 1) != 0) {
      FUN_419136d4(iVar1 + 0x14 + param_1,&local_40);
    }
    FUN_41913414(local_2c);
    local_a8 = local_a8 + 1;
  } while( true );
}
