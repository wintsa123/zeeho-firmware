// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002aa4c、QByteArray::append、QMetaMethod::methodSignature、FUN_00022f3c、QMetaObject::methodCount，操作全局量 LAB_0002a4d8，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a3d8
// 地址：0x2a3d8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002a3d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  Node *pNVar2;
  int iVar3;
  Node *pNVar4;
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
  uVar1 = QMetaObject::methodCount();
  iVar3 = FUN_00025220(aQStack_48,(QString *)&local_5c,param_2,param_3,param_4,&local_54,&local_50,
                       param_5,iVar3,uVar1,1);
  FUN_00022f88(&local_50);
  FUN_00022f08(&local_54);
  if (iVar3 != 0) {
    local_4c = 0xf;
    local_50 = param_1;
    QReadWriteLock::lockForWrite();
    pNVar2 = (Node *)FUN_0002bdca(param_1 + 0x17,(QString *)&local_5c);
    pNVar4 = (Node *)param_1[0x17];
    while ((pNVar4 != pNVar2 &&
           (iVar3 = operator==((QString *)(pNVar2 + 8),(QString *)&local_5c), iVar3 != 0))) {
      iVar3 = operator==((QString *)(pNVar2 + 0xc),aQStack_48);
      if (((iVar3 != 0) &&
          (((iVar3 = operator==((QString *)(pNVar2 + 0x10),aQStack_44), iVar3 != 0 &&
            (iVar3 = operator==((QString *)(pNVar2 + 0x14),aQStack_40), iVar3 != 0)) &&
           (*(int *)(pNVar2 + 0x18) == local_3c)))) && (*(int *)(pNVar2 + 0x1c) == local_38))
      goto LAB_0002a4d8;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2);
    }
    FUN_0002a054(param_1,(QString *)&local_5c,aQStack_48);
LAB_0002a4d8:
    FUN_0002ab3c(&local_50);
  }
  FUN_00022f3c((QByteArray *)&local_58);
  FUN_00022f08((QString *)&local_5c);
  FUN_0002b0ea(aQStack_48);
  return;
}
