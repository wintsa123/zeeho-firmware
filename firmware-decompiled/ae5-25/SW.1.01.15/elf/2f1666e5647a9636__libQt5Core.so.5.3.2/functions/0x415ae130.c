// 功能：QObject：设置 Property。
// 名称：setProperty
// 地址：0x415ae130
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObject::setProperty(char const*, QVariant const&) */

undefined4 __thiscall QObject::setProperty(QObject *this,char *param_1,QVariant *param_2)

{
  QMetaObject *this_00;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  QVariant *this_01;
  int iVar8;
  QByteArray aQStack_40 [4];
  QByteArray aQStack_3c [24];

  iVar7 = *(int *)(this + 4);
  this_00 = (QMetaObject *)(*(code *)**(undefined4 **)this)();
  if ((param_1 != (char *)0x0) && (this_00 != (QMetaObject *)0x0)) {
    iVar1 = QMetaObject::indexOfProperty(this_00,param_1);
    if (-1 < iVar1) {
      QMetaObject::property((int)aQStack_3c);
      uVar3 = QMetaProperty::write((QMetaProperty *)aQStack_3c,this,param_2);
      return uVar3;
    }
    if (*(int *)(iVar7 + 0x1c) == 0) {
      puVar2 = operator_new(0x18);
      *puVar2 = QArrayData::shared_null;
      puVar2[5] = QArrayData::shared_null;
      puVar2[1] = QListData::shared_null;
      puVar2[2] = QListData::shared_null;
      puVar2[3] = QArrayData::shared_null;
      puVar2[4] = QListData::shared_null;
      *(undefined4 **)(iVar7 + 0x1c) = puVar2;
    }
    iVar1 = *(int *)(iVar7 + 0x1c);
    QByteArray::QByteArray(aQStack_3c,param_1,-1);
    iVar1 = FUN_415ae458(iVar1 + 4,aQStack_3c,0);
    FUN_414d7bbc(aQStack_3c);
    if ((*(uint *)(param_2 + 8) & 0x3fffffff) == 0) {
      if (iVar1 == -1) {
        return 0;
      }
      if (-1 < iVar1) {
        iVar8 = *(int *)(iVar7 + 0x1c);
        puVar5 = *(uint **)(iVar8 + 4);
        uVar4 = puVar5[2];
        if (iVar1 < (int)(puVar5[3] - uVar4)) {
          if (1 < *puVar5) {
            uVar3 = QListData::detach((QListData *)(iVar8 + 4),puVar5[1]);
            iVar6 = *(int *)(iVar8 + 4);
            FUN_415aa4e8(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4,
                         iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4,puVar5 + uVar4 + 4);
            iVar6 = FUN_414d5546(uVar3);
            if (iVar6 == 0) {
              FUN_415aaa9e(uVar3);
            }
          }
          FUN_414d7bbc(*(int *)(iVar8 + 4) + 0x10 + (*(int *)(*(int *)(iVar8 + 4) + 8) + iVar1) * 4)
          ;
          QListData::remove((QListData *)(iVar8 + 4),iVar1);
        }
        iVar7 = *(int *)(iVar7 + 0x1c);
        if (iVar1 < *(int *)(*(int *)(iVar7 + 8) + 0xc) - *(int *)(*(int *)(iVar7 + 8) + 8)) {
          FUN_415aeb52((QListData *)(iVar7 + 8));
          this_01 = *(QVariant **)
                     (*(int *)(iVar7 + 8) + (*(int *)(*(int *)(iVar7 + 8) + 8) + iVar1) * 4 + 0x10);
          if (this_01 != (QVariant *)0x0) {
            ::QVariant::~QVariant(this_01);
            operator_delete(this_01);
          }
          QListData::remove((QListData *)(iVar7 + 8),iVar1);
        }
      }
    }
    else {
      iVar8 = *(int *)(iVar7 + 0x1c);
      if (iVar1 == -1) {
        QByteArray::QByteArray(aQStack_3c,param_1,-1);
        FUN_414e5288(iVar8 + 4,aQStack_3c);
        FUN_414d7bbc(aQStack_3c);
        FUN_4156fc5c(*(int *)(iVar7 + 0x1c) + 8,param_2);
      }
      else {
        iVar8 = *(int *)(iVar8 + 8);
        iVar8 = ::QVariant::cmp(param_2,*(QVariant **)
                                         (iVar8 + (*(int *)(iVar8 + 8) + iVar1) * 4 + 0x10));
        if (iVar8 != 0) {
          return 0;
        }
        iVar7 = *(int *)(iVar7 + 0x1c);
        FUN_415aeb52(iVar7 + 8);
        iVar7 = *(int *)(iVar7 + 8);
        ::QVariant::operator=
                  (*(QVariant **)(iVar7 + (iVar1 + *(int *)(iVar7 + 8)) * 4 + 0x10),param_2);
      }
    }
    QByteArray::QByteArray(aQStack_40,param_1,-1);
    QDynamicPropertyChangeEvent::QDynamicPropertyChangeEvent
              ((QDynamicPropertyChangeEvent *)aQStack_3c,aQStack_40);
    FUN_414d7bbc(aQStack_40);
    QCoreApplication::sendEvent(this,(QEvent *)aQStack_3c);
    QDynamicPropertyChangeEvent::~QDynamicPropertyChangeEvent
              ((QDynamicPropertyChangeEvent *)aQStack_3c);
  }
  return 0;
}
