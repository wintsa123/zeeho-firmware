// 功能：实现 computePropertyAssignments：处理相关业务逻辑；调用 QStateMachinePrivate::computePropertyAssignments、FUN_415c5f82、FUN_415c5f8c、toStandardState、FUN_414d7c6a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：computePropertyAssignments
// 地址：0x415c3a2e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::computePropertyAssignments(QList<QAbstractState*> const&,
   QHash<QPair<QPointer<QObject>, QByteArray>, QVariant>&) const */

QList * QStateMachinePrivate::computePropertyAssignments(QList *param_1,QHash *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  QHashData *this;
  undefined4 uVar4;
  undefined4 in_r2;
  int *in_r3;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  void *pvVar10;
  int iVar11;
  undefined8 uVar12;
  int local_48;
  int local_34 [4];

  *(undefined1 **)param_1 = QHashData::shared_null;
  for (iVar8 = 0; iVar1 = FUN_415c5f82(in_r2,param_2), iVar8 < iVar1; iVar8 = iVar8 + 1) {
    puVar2 = (undefined4 *)FUN_415c5f8c(in_r2,iVar8);
    uVar12 = toStandardState((QAbstractState *)*puVar2);
    param_2 = (QHash *)((ulonglong)uVar12 >> 0x20);
    iVar1 = (int)uVar12;
    if (iVar1 != 0) {
      iVar11 = *(int *)(iVar1 + 4);
      iVar7 = 0;
      while( true ) {
        iVar5 = *(int *)(iVar11 + 100);
        param_2 = (QHash *)(*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8));
        if ((int)param_2 <= iVar7) break;
        iVar9 = *(int *)(iVar5 + (*(int *)(iVar5 + 8) + iVar7) * 4 + 0x10);
        iVar5 = FUN_414d7c6a(iVar9);
        if (iVar5 == 0) {
          iVar5 = iVar7 + -1;
          if (-1 < iVar7) {
            FUN_415c838a((QListData *)(iVar11 + 100));
            pvVar10 = *(void **)(*(int *)(iVar11 + 100) +
                                 (*(int *)(*(int *)(iVar11 + 100) + 8) + iVar7) * 4 + 0x10);
            if (pvVar10 != (void *)0x0) {
              FUN_415c65d6(pvVar10);
              operator_delete(pvVar10);
            }
            QListData::remove((QListData *)(iVar11 + 100),iVar7);
          }
        }
        else {
          FUN_415c617a(local_34,iVar9,iVar9 + 8);
          if (*(int *)(*in_r3 + 0xc) != 0) {
            FUN_415c6b64();
            piVar3 = (int *)FUN_415c7ec2();
            if (*piVar3 != *in_r3) {
              do {
                piVar6 = (int *)*piVar3;
                iVar5 = *piVar6;
                if (iVar5 == *in_r3) {
                  local_48 = 0;
                }
                else {
                  local_48 = FUN_415c7e98(iVar5 + 8);
                }
                ::QVariant::~QVariant((QVariant *)(piVar6 + 6));
                FUN_415c6614(piVar6 + 2);
                QHashData::freeNode((QHashData *)*in_r3,piVar6);
                *piVar3 = iVar5;
                this = (QHashData *)*in_r3;
                *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
              } while (local_48 != 0);
              QHashData::hasShrunk(this);
            }
          }
          FUN_415c6614(local_34);
          local_34[0] = iVar1;
          uVar4 = FUN_415c6a44(param_1,local_34);
          FUN_415c6f02(uVar4,iVar9);
          iVar5 = iVar7;
        }
        iVar7 = iVar5 + 1;
      }
    }
  }
  return param_1;
}
