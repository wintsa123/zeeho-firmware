// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002aa4c、QByteArray::append、QMetaMethod::methodSignature、FUN_00022f3c、QMetaObject::methodCount，操作全局量 LAB_000266a8、LAB_00026640，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026560
// 地址：0x26560
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00026560(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  int local_3c;
  int local_38;

  FUN_0002aa4c(aQStack_48);
  local_5c = &QArrayData::shared_null;
  local_58 = &QArrayData::shared_null;
  QByteArray::append((char)(QByteArray *)&local_58);
  QMetaMethod::methodSignature();
  QByteArray::append((QByteArray *)&local_58);
  FUN_00022f3c(&local_50);
  local_54 = &QArrayData::shared_null;
  local_50 = &QListData::shared_null;
  iVar3 = (int)local_58 + local_58[3];
  uVar2 = QMetaObject::methodCount();
  iVar3 = FUN_00025220(aQStack_48,(QString *)&local_5c,param_2,param_3,param_4,&local_54,&local_50,
                       param_5,iVar3,uVar2,1);
  FUN_00022f88(&local_50);
  FUN_00022f08(&local_54);
  if (iVar3 == 0) {
LAB_000266a8:
    FUN_00022f3c((QByteArray *)&local_58);
    FUN_00022f08((QString *)&local_5c);
    FUN_0002b0ea(aQStack_48);
    return;
  }
  puVar4 = param_1 + 0x17;
  local_4c = 0x10;
  local_50 = param_1;
  QReadWriteLock::lockForWrite();
  FUN_0002bc70(puVar4);
  local_54 = (undefined4 *)FUN_0002bd70(puVar4,(QString *)&local_5c,0);
  local_54 = (undefined4 *)*local_54;
  FUN_0002bc70(puVar4);
  puVar4 = (undefined4 *)param_1[0x17];
LAB_00026640:
  if ((local_54 == puVar4) ||
     (iVar3 = operator==((QString *)(local_54 + 2),(QString *)&local_5c), puVar1 = local_54,
     iVar3 == 0)) goto LAB_000266a2;
  iVar3 = operator==((QString *)(local_54 + 3),aQStack_48);
  if ((iVar3 != 0) &&
     (((iVar3 = operator==((QString *)(puVar1 + 4),aQStack_44), iVar3 != 0 &&
       (iVar3 = operator==((QString *)(puVar1 + 5),aQStack_40), iVar3 != 0)) &&
      (puVar1[6] == local_3c)))) {
    if (puVar1[7] == local_38) {
      FUN_00026370(param_1,&local_54);
LAB_000266a2:
      FUN_0002ab3c(&local_50);
      goto LAB_000266a8;
    }
  }
  FUN_0002ac3c(&local_54);
  goto LAB_00026640;
}
