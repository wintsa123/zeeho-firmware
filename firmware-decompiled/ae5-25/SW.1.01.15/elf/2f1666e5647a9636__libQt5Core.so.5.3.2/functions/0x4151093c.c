// 功能：实现 replace：处理相关业务逻辑；调用 QString::replace、QRegExp::QRegExp、QRegExp::indexIn、reallocData、QRegExp::captureCount，操作全局量 LAB_41510982，根据条件分支处理，包含循环遍历。
// 名称：replace
// 地址：0x4151093c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QString::replace(QRegExp const&, QString const&) */

QString * __thiscall QString::replace(QString *this,QRegExp *param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ushort *puVar10;
  int *piVar11;
  ushort *puVar12;
  int local_4050;
  QRegExp aQStack_4034 [4];
  int local_4030;
  undefined1 *puStack_402c;
  int local_4028 [2];
  undefined1 *local_4020 [2];
  undefined1 auStack_4018 [16372];

  QRegExp::QRegExp(aQStack_4034,param_1);
  if ((*(int *)(*(int *)this + 4) != 0) ||
     (iVar1 = QRegExp::indexIn(aQStack_4034,this,0), iVar1 != -1)) {
    reallocData(this,*(int *)(*(int *)this + 4) + 1,false);
    iVar1 = QRegExp::captureCount(aQStack_4034);
    iVar9 = *(int *)param_2;
    iVar7 = *(int *)(iVar9 + 4);
    if (0 < iVar1) {
      local_4050 = 0;
      puVar10 = (ushort *)(iVar9 + *(int *)(iVar9 + 0xc));
      puVar12 = puVar10;
      for (iVar9 = 0; iVar9 < iVar7 + -1; iVar9 = iVar9 + 1) {
        if (((*puVar12 == 0x5c) && (iVar2 = QChar::digitValue((uint)puVar12[1]), 0 < iVar2)) &&
           (iVar2 <= iVar1)) {
          local_4050 = local_4050 + 1;
        }
        puVar12 = puVar12 + 1;
      }
      if (local_4050 != 0) {
        FUN_41512604(local_4028,local_4050);
        iVar2 = 0;
        for (iVar9 = 0; iVar9 < iVar7 + -1; iVar9 = iVar9 + 1) {
          if (((*puVar10 == 0x5c) && (iVar3 = QChar::digitValue((uint)puVar10[1]), 0 < iVar3)) &&
             (iVar3 <= iVar1)) {
            if ((iVar9 < iVar7 + -2) && (iVar4 = QChar::digitValue((uint)puVar10[2]), iVar4 != -1))
            {
              iVar4 = iVar3 * 10 + iVar4;
              if (iVar1 < iVar4) {
                uVar8 = 2;
              }
              else {
                uVar8 = 3;
                iVar3 = iVar4;
              }
            }
            else {
              uVar8 = 2;
            }
            iVar4 = iVar2 * 0xc;
            iVar2 = iVar2 + 1;
            *(int *)(local_4020[0] + iVar4) = iVar9;
            *(undefined4 *)(local_4020[0] + iVar4 + 4) = uVar8;
            *(int *)(local_4020[0] + iVar4 + 8) = iVar3;
          }
          puVar10 = puVar10 + 1;
        }
        uVar8 = 0;
        iVar1 = 0;
        while ((iVar1 <= *(int *)(*(int *)this + 4) &&
               (iVar1 = QRegExp::indexIn(aQStack_4034,this,iVar1,uVar8), iVar1 != -1))) {
          local_4030 = *(int *)param_2;
          FUN_414d5462();
          iVar7 = local_4050;
          do {
            iVar7 = iVar7 + -1;
            iVar9 = *(int *)(local_4020[0] + iVar7 * 0xc);
            iVar2 = *(int *)(local_4020[0] + iVar7 * 0xc + 4);
            QRegExp::cap((int)&puStack_402c);
            replace((QString *)&local_4030,iVar9,iVar2,(QString *)&puStack_402c);
            FUN_414d7bdc((QString *)&puStack_402c);
          } while (iVar7 != 0);
          iVar7 = QRegExp::matchedLength(aQStack_4034);
          replace(this,iVar1,iVar7,(QString *)&local_4030);
          iVar1 = iVar1 + *(int *)(local_4030 + 4);
          iVar7 = QRegExp::matchedLength(aQStack_4034);
          if (iVar7 == 0) {
            iVar1 = iVar1 + 1;
          }
          FUN_414d7bdc((QString *)&local_4030);
          uVar8 = 2;
        }
        if (local_4020[0] != auStack_4018) {
          free(local_4020[0]);
        }
        goto LAB_41510982;
      }
    }
    uVar8 = 0;
    iVar1 = 0;
    do {
      iVar9 = 0;
      iVar2 = 0;
      piVar11 = local_4028;
      do {
        iVar1 = QRegExp::indexIn(aQStack_4034,this,iVar1,uVar8);
        if (iVar1 == -1) {
          iVar1 = -1;
          if (iVar2 == 0) goto LAB_41510982;
          break;
        }
        iVar3 = QRegExp::matchedLength(aQStack_4034);
        iVar2 = iVar2 + 1;
        *piVar11 = iVar1;
        iVar1 = iVar1 + iVar3;
        piVar11[1] = iVar3;
        iVar9 = iVar9 + (iVar7 - iVar3);
        if (iVar3 == 0) {
          iVar1 = iVar1 + 1;
        }
        piVar11 = piVar11 + 2;
      } while (iVar2 != 0x7ff);
      if (iVar1 != -1) {
        iVar1 = iVar1 + iVar9;
      }
      iVar9 = *(int *)(*(int *)this + 4) + iVar9;
      local_4028[iVar2 * 2] = *(int *)(*(int *)this + 4);
      puStack_402c = QArrayData::shared_null;
      FUN_414e775e((QString *)&puStack_402c,iVar9 + 1);
      pvVar5 = (void *)FUN_415126f8((QString *)&puStack_402c);
      iVar3 = 0;
      iVar4 = 0;
      piVar11 = local_4028;
      do {
        iVar3 = iVar3 + 1;
        iVar6 = *piVar11;
        __n = (iVar6 - iVar4) * 2;
        pvVar5 = memcpy(pvVar5,(void *)(*(int *)this + *(int *)(*(int *)this + 0xc) + iVar4 * 2),__n
                       );
        pvVar5 = memcpy((void *)((int)pvVar5 + __n),
                        (void *)(*(int *)param_2 + *(int *)(*(int *)param_2 + 0xc)),iVar7 * 2);
        pvVar5 = (void *)((int)pvVar5 + iVar7 * 2);
        iVar4 = iVar6 + piVar11[1];
        piVar11 = piVar11 + 2;
      } while (iVar3 < iVar2);
      iVar2 = *(int *)this;
      memcpy(pvVar5,(void *)(iVar2 + *(int *)(iVar2 + 0xc) + iVar4 * 2),
             (*(int *)(iVar2 + 4) - iVar4) * 2);
      resize((QString *)&puStack_402c,iVar9);
      operator=(this,(QString *)&puStack_402c);
      uVar8 = 2;
      FUN_414d7bdc((QString *)&puStack_402c);
    } while (iVar1 != -1);
  }
LAB_41510982:
  QRegExp::~QRegExp(aQStack_4034);
  return this;
}
