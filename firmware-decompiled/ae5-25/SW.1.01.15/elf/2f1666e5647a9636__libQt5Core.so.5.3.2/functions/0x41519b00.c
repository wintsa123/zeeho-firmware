// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QDataStream::status、QByteArray::append、FUN_4151b92c、FUN_4151c2f8、QMapDataBase::createNode，操作全局量 LAB_41519c9c、LAB_41519bc4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41519b00
// 地址：0x41519b00
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41519b00(int *param_1,QDataStream *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  QMapDataBase *this;
  bool bVar2;
  QMapNodeBase *pQVar3;
  QMapDataBase *pQVar4;
  uint uVar5;
  QMapNodeBase *pQVar6;
  int iVar7;
  uint uVar8;
  QMapNodeBase *pQVar9;
  uchar local_45;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined1 *local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int *local_2c;

  iVar7 = 0;
  *param_1 = (int)QMapDataBase::shared_null;
  local_44 = QArrayData::shared_null;
  while ((iVar7 < param_3 && (iVar1 = QDataStream::status(param_2), iVar1 == 0))) {
    QDataStream::operator>>(param_2,&local_45);
    iVar1 = QDataStream::status(param_2);
    if (iVar1 != 0) goto LAB_41519c9c;
    QByteArray::append((QByteArray *)&local_44,local_45);
    iVar7 = iVar7 + 1;
  }
  FUN_4151b92c(&local_38,param_4);
  local_2c = (int *)(local_38 + 0x10 + *(int *)(local_38 + 0xc) * 4);
  for (local_30 = (int *)(local_38 + 0x10 + *(int *)(local_38 + 8) * 4); local_34 = 1,
      local_30 != local_2c; local_30 = local_30 + 1) {
    uVar8 = (uint)*(byte *)(*local_30 + 5);
    local_34 = 1;
    do {
      local_40 = QArrayData::shared_null;
      for (uVar5 = uVar8; local_44[*(int *)(local_44 + 0xc) + uVar5] != '\0'; uVar5 = uVar5 + 1) {
        QByteArray::append((QByteArray *)&local_40,local_44[*(int *)(local_44 + 0xc) + uVar5]);
      }
      FUN_4151c2f8(param_1);
      if (*(QMapNodeBase **)(*param_1 + 0xc) == (QMapNodeBase *)0x0) {
LAB_41519bc4:
        local_3c = QArrayData::shared_null;
        FUN_4151c2f8(param_1);
        this = (QMapDataBase *)*param_1;
        bVar2 = true;
        pQVar6 = (QMapNodeBase *)0x0;
        pQVar9 = *(QMapNodeBase **)(this + 0xc);
        pQVar4 = this + 8;
        while (pQVar3 = pQVar9, pQVar3 != (QMapNodeBase *)0x0) {
          bVar2 = (int)uVar8 <= *(int *)(pQVar3 + 0xc);
          if (bVar2) {
            pQVar9 = *(QMapNodeBase **)(pQVar3 + 4);
            pQVar6 = pQVar3;
          }
          else {
            pQVar9 = *(QMapNodeBase **)(pQVar3 + 8);
          }
          pQVar4 = (QMapDataBase *)pQVar3;
        }
        if ((pQVar6 == (QMapNodeBase *)0x0) || ((int)uVar8 < *(int *)(pQVar6 + 0xc))) {
          pQVar6 = (QMapNodeBase *)
                   QMapDataBase::createNode(this,0x14,4,(QMapNodeBase *)pQVar4,bVar2);
          *(uint *)(pQVar6 + 0xc) = uVar8;
          *(undefined1 **)(pQVar6 + 0x10) = local_3c;
          FUN_414d5462();
        }
        else {
          QByteArray::operator=((QByteArray *)(pQVar6 + 0x10),(QByteArray *)&local_3c);
        }
        FUN_414d7bbc((QByteArray *)&local_3c);
      }
      else {
        pQVar6 = (QMapNodeBase *)0x0;
        pQVar9 = *(QMapNodeBase **)(*param_1 + 0xc);
        do {
          if (*(int *)(pQVar9 + 0xc) < (int)uVar8) {
            pQVar3 = *(QMapNodeBase **)(pQVar9 + 8);
          }
          else {
            pQVar3 = *(QMapNodeBase **)(pQVar9 + 4);
            pQVar6 = pQVar9;
          }
          pQVar9 = pQVar3;
        } while (pQVar3 != (QMapNodeBase *)0x0);
        if ((pQVar6 == (QMapNodeBase *)0x0) || ((int)uVar8 < *(int *)(pQVar6 + 0xc)))
        goto LAB_41519bc4;
      }
      QByteArray::operator=((QByteArray *)(pQVar6 + 0x10),(QByteArray *)&local_40);
      FUN_414d7bbc((QByteArray *)&local_40);
      local_34 = local_34 + -1;
    } while (local_34 != 0);
  }
  FUN_4151b6aa(&local_38);
LAB_41519c9c:
  FUN_414d7bbc(&local_44);
  return param_1;
}
