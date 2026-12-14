// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::resize、FUN_415126f8、QString::truncate、FUN_414e76c0、__aeabi_uidiv，使用字符串 "xn--"，并访问全局量 LAB_41568dbc，根据条件分支处理。
// 名称：FUN_41568d06
// 地址：0x41568d06
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41568d06(ushort *param_1,uint param_2,QString *param_3)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined8 uVar18;
  ushort *local_4c;
  undefined *local_2c [2];

  iVar13 = *(int *)(*(int *)param_3 + 4);
  QString::resize(param_3,param_2 + iVar13);
  iVar2 = FUN_415126f8(param_3);
  bVar1 = false;
  puVar3 = (ushort *)(iVar2 + iVar13 * 2);
  local_4c = param_1;
  while (local_4c != param_1 + param_2) {
    if (*local_4c < 0x80) {
      *puVar3 = *local_4c;
      puVar3 = puVar3 + 1;
      local_4c = local_4c + 1;
    }
    else {
      bVar1 = true;
      local_4c = local_4c + 1;
    }
  }
  if (bVar1) {
    QString::truncate(param_3,(int)puVar3 - (*(int *)param_3 + *(int *)(*(int *)param_3 + 0xc)) >> 1
                     );
    uVar10 = *(int *)(*(int *)param_3 + 4) - iVar13;
    if (uVar10 != 0) {
      FUN_414e76c0(param_3,0x2d);
    }
    uVar11 = 0x48;
    iVar2 = 0;
    uVar14 = 0x80;
    uVar9 = uVar10;
    while (uVar9 < param_2) {
      puVar3 = param_1;
      uVar16 = 0x7fffffff;
      while (local_4c != puVar3) {
        puVar8 = puVar3 + 1;
        uVar6 = (uint)*puVar3;
        puVar3 = puVar8;
        if ((uVar14 <= uVar6) && (uVar6 <= uVar16)) {
          uVar16 = uVar6;
        }
      }
      uVar6 = __aeabi_uidiv(0x7fffffff - iVar2,uVar9 + 1);
      if (uVar6 < uVar16 - uVar14) {
LAB_41568dbc:
        QString::truncate(param_3,iVar13);
        return;
      }
      uVar6 = (uVar9 + 1) * (uVar16 - uVar14) + iVar2;
      uVar17 = 0;
      uVar14 = uVar9;
      do {
        uVar9 = uVar14;
        if (param_1[uVar17] < uVar16) {
          uVar6 = uVar6 + 1;
          if (uVar6 == 0) goto LAB_41568dbc;
        }
        else if (param_1[uVar17] == uVar16) {
          uVar9 = 0x24;
          uVar4 = uVar6;
          while( true ) {
            if (uVar11 < uVar9) {
              if (uVar9 < uVar11 + 0x1a) {
                uVar15 = uVar9 - uVar11;
              }
              else {
                uVar15 = 0x1a;
              }
            }
            else {
              uVar15 = 1;
            }
            if (uVar4 < uVar15) break;
            uVar18 = __aeabi_uidivmod(uVar4 - uVar15,0x24 - uVar15);
            uVar4 = (uint)uVar18;
            uVar15 = uVar15 + (int)((ulonglong)uVar18 >> 0x20);
            if (uVar15 < 0x1a) {
              iVar2 = 0x4b;
            }
            else {
              iVar2 = 0;
            }
            FUN_414e76c0(param_3,iVar2 + uVar15 + 0x16);
            uVar9 = uVar9 + 0x24;
          }
          uVar9 = uVar14 + 1;
          if (uVar4 < 0x1a) {
            iVar2 = 0x4b;
          }
          else {
            iVar2 = 0;
          }
          FUN_414e76c0(param_3,iVar2 + uVar4 + 0x16);
          if (uVar10 == uVar14) {
            uVar7 = 700;
          }
          else {
            uVar7 = 2;
          }
          iVar2 = __aeabi_uidiv(uVar6,uVar7);
          iVar5 = __aeabi_uidiv(iVar2,uVar9);
          iVar12 = 0;
          for (uVar11 = iVar5 + iVar2; 0x1c7 < uVar11; uVar11 = __aeabi_uidiv(uVar11,0x23)) {
            iVar12 = iVar12 + 0x24;
          }
          iVar2 = __aeabi_uidiv(uVar11 * 0x24,uVar11 + 0x26);
          uVar11 = iVar2 + iVar12;
          uVar6 = 0;
        }
        uVar17 = uVar17 + 1;
        uVar14 = uVar9;
      } while (uVar17 < param_2);
      iVar2 = uVar6 + 1;
      uVar14 = uVar16 + 1;
    }
    local_2c[0] = &DAT_4167fd5c;
    QString::insert(param_3,iVar13,(QChar *)L"xn--",4);
    FUN_414d7bdc(local_2c);
  }
  return;
}
