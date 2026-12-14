// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPixmap::QPixmap、FUN_41ad6ade、QPixmap::~QPixmap、QDataStream::atEnd、FUN_41b01e6a，操作全局量 LAB_41b01258，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b011e4
// 地址：0x41b011e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b011e4(int *param_1,QDataStream *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int local_88;
  undefined4 *local_84;
  int local_80;
  int local_7c;
  int local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  QPixmap aQStack_6c [24];
  QPixmap aQStack_54 [24];
  undefined4 *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;

  QPixmap::QPixmap(aQStack_6c);
  iVar5 = 0;
  local_84 = &QArrayData::shared_null;
  local_74 = 0xffffffff;
  uStack_70 = 0xffffffff;
  QDataStream::operator>>(param_2,&local_88);
  do {
    if (local_88 <= iVar5) {
      uVar4 = 1;
LAB_41b01258:
      FUN_41ad6ade((QString *)&local_84);
      QPixmap::~QPixmap(aQStack_6c);
      return uVar4;
    }
    iVar2 = QDataStream::atEnd();
    if (iVar2 != 0) {
      local_78 = param_1[1];
      param_1[1] = (int)&QArrayData::shared_null;
      FUN_41b01e6a(aQStack_54,param_1 + 1);
      uVar4 = 0;
      FUN_41b02424(aQStack_54);
      FUN_41b02424(&local_78);
      goto LAB_41b01258;
    }
    operator>>(param_2,aQStack_6c);
    operator>>(param_2,(QString *)&local_84);
    operator>>(param_2,(QSize *)&local_74);
    QDataStream::operator>>(param_2,&local_80);
    QDataStream::operator>>(param_2,&local_7c);
    iVar3 = QPixmap::isNull(aQStack_6c);
    iVar1 = local_7c;
    iVar2 = local_80;
    if (iVar3 == 0) {
      QPixmap::QPixmap(aQStack_54);
      local_3c = local_84;
      FUN_41ad6a76();
      local_38 = local_74;
      uStack_34 = uStack_70;
      local_30 = iVar2;
      local_2c = iVar1;
      QPixmap::operator=(aQStack_54,aQStack_6c);
      FUN_41b025e0(param_1 + 1,aQStack_54);
      FUN_41b02410(aQStack_54);
    }
    else {
      (**(code **)(*param_1 + 0x18))
                (param_1,(QString *)&local_84,(QSize *)&local_74,local_80,local_7c);
    }
    iVar5 = iVar5 + 1;
  } while( true );
}
