// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0002bdca、QDBusMessage::path、FUN_00022f08、QDBusMessage::signature、QDBusMessage::arguments，操作全局量 LAB_0002874a、LAB_0002870e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002867a
// 地址：0x2867a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0002867a(int param_1,QString *param_2,undefined4 param_3)

{
  Node *pNVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  Node *pNVar6;
  Node *pNVar7;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;

  pNVar1 = (Node *)FUN_0002bdca(param_1 + 0x5c);
  pNVar6 = *(Node **)(param_1 + 0x5c);
  do {
    if ((pNVar1 == pNVar6) || (iVar2 = operator==((QString *)(pNVar1 + 8),param_2), iVar2 == 0)) {
      return;
    }
    pNVar7 = pNVar1 + 0xc;
    if (*(int *)(*(int *)(pNVar1 + 0xc) + 4) == 0) {
LAB_0002874a:
      if (*(int *)(*(int *)(pNVar1 + 0x10) + 4) != 0) {
        QDBusMessage::path();
        iVar2 = operator==((QString *)(pNVar1 + 0x10),(QString *)&local_30);
        FUN_00022f08((QString *)&local_30);
        if (iVar2 == 0) goto LAB_0002870e;
      }
      if (*(int *)(*(int *)(pNVar1 + 0x14) + 4) != 0) {
        QDBusMessage::signature();
        iVar2 = operator==((QString *)(pNVar1 + 0x14),(QString *)&local_30);
        FUN_00022f08((QString *)&local_30);
        if (iVar2 == 0) goto LAB_0002870e;
      }
      if (((*(undefined4 **)(pNVar1 + 0x14))[1] == 0) &&
         (*(undefined4 **)(pNVar1 + 0x14) != &QArrayData::shared_null)) {
        QDBusMessage::signature();
        iVar2 = local_30[1];
        FUN_00022f08((QString *)&local_30);
        if (iVar2 != 0) goto LAB_0002870e;
      }
      if (*(int *)(*(int *)(pNVar1 + 0x24) + 0xc) != *(int *)(*(int *)(pNVar1 + 0x24) + 8)) {
        QDBusMessage::arguments();
        if ((int)(local_34[3] - local_34[2]) <
            *(int *)(*(int *)(pNVar1 + 0x24) + 0xc) - *(int *)(*(int *)(pNVar1 + 0x24) + 8)) {
LAB_0002883e:
          FUN_000242b0((QString *)&local_34);
          goto LAB_0002870e;
        }
        iVar2 = 0;
        while( true ) {
          iVar5 = *(int *)(pNVar1 + 0x24);
          if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) <= iVar2) break;
          iVar4 = *(int *)(iVar5 + 8) + iVar2;
          if (*(undefined4 **)(iVar5 + 0x10 + iVar4 * 4) != &QArrayData::shared_null) {
            FUN_0002abc4((QString *)&local_34,iVar2);
            QVariant::toString();
            iVar5 = operator==((QString *)(iVar5 + 0x10 + iVar4 * 4),(QString *)&local_30);
            FUN_00022f08((QString *)&local_30);
            if (iVar5 == 0) goto LAB_0002883e;
          }
          iVar2 = iVar2 + 1;
        }
        FUN_000242b0((QString *)&local_34);
      }
      FUN_00028634(param_1,pNVar7,param_3);
    }
    else {
      iVar2 = FUN_00024940(pNVar7);
      if (iVar2 == 0) {
        local_34 = *(undefined4 **)(pNVar1 + 0xc);
        FUN_00022ea8();
      }
      else {
        if (*(int *)(*(int *)(param_1 + 0x58) + 0xc) == 0) {
LAB_000286d2:
          local_30 = &QArrayData::shared_null;
          local_2c = 0;
        }
        else {
          piVar3 = (int *)FUN_0002b944(param_1 + 0x58,pNVar7,0);
          iVar2 = *piVar3;
          if (iVar2 == *(int *)(param_1 + 0x58)) goto LAB_000286d2;
          local_30 = *(undefined4 **)(iVar2 + 0xc);
          FUN_00022ea8();
          local_2c = *(undefined4 *)(iVar2 + 0x10);
        }
        local_34 = local_30;
        FUN_00022ea8();
        FUN_00022f08((QString *)&local_30);
      }
      QDBusMessage::service();
      iVar2 = operator==((QString *)&local_34,(QString *)&local_30);
      FUN_00022f08((QString *)&local_30);
      if (iVar2 != 0) {
        FUN_00022f08((QString *)&local_34);
        goto LAB_0002874a;
      }
      FUN_00022f08((QString *)&local_34);
    }
LAB_0002870e:
    pNVar1 = (Node *)QHashData::nextNode(pNVar1);
  } while( true );
}
