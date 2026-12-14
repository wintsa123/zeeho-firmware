// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00022ea8、FUN_0002421c、QString::replace、FUN_0002a962、FUN_00022f08，操作全局量 DAT_00044a74、DAT_00043946，根据条件分支处理，包含循环遍历。
// 名称：FUN_00035344
// 地址：0x35344
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00035344(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  _func_void_Node_ptr *p_Var2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  void *__dest;
  int iVar10;
  void *pvVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int local_48c;
  int local_488;
  int local_484;
  int local_480;
  int local_47c;
  int *local_474;
  _func_void_Node_ptr *local_454;
  int local_450;
  undefined4 *local_44c;
  _func_void_Node_ptr *local_448;
  int local_444;
  int local_440;
  int iStack_43c;
  int local_438;
  uint local_434;
  undefined4 *local_430;
  undefined4 local_428 [257];

  local_454 = (_func_void_Node_ptr *)param_1[4];
  FUN_00022ea8();
  FUN_0002421c(&local_438,&DAT_00044a74);
  QString::replace(&local_454,0x2e,local_438,local_434,1);
  if (*(int *)(local_454 + 4) == 0) {
    FUN_0002421c(&local_438,&DAT_00043946);
    FUN_0002a962(&local_448,local_434,local_438);
    p_Var2 = local_448;
    local_448 = local_454;
    local_454 = p_Var2;
    FUN_00022f08(&local_448);
  }
  local_430 = local_428;
  local_438 = 0x100;
  local_434 = 0;
  FUN_000362a0(&local_438,0x10);
  iVar6 = FUN_00034ab8(param_1);
  piVar12 = param_1 + 1;
  iVar7 = FUN_00034ab8(piVar12);
  puVar3 = local_430;
  iVar16 = *(int *)(*param_1 + 4);
  iVar10 = *(int *)(param_1[2] + 4);
  iVar13 = ((iVar6 + iVar7) * 2 - iVar16) - *(int *)(param_1[1] + 4);
  iVar7 = *(int *)(param_1[1] + 4) + iVar16;
  local_430[2] = 0;
  puVar3[3] = 0;
  *puVar3 = 7;
  puVar3[1] = 0;
  puVar3[4] = iVar7;
  uVar15 = local_434;
  puVar3[9] = 0;
  puVar3[10] = 0;
  puVar3[0xb] = 0;
  puVar3[5] = uVar15;
  iVar14 = uVar15 + iVar7 * 5;
  puVar3[6] = iVar10;
  iVar6 = iVar14 + iVar13;
  puVar3[7] = iVar6;
  puVar3[8] = 0;
  puVar3[0xc] = 2;
  puVar3[0xd] = iVar16;
  iVar6 = iVar10 * 3 + iVar6;
  puVar3[0xe] = iVar6;
  puVar3[0xf] = iVar6 + iVar10 * 2;
  iVar6 = iVar14 + iVar7 * 2 + iVar13 + iVar10 * 5;
  FUN_00036bf2((QMetaStringTable *)&local_448,param_1);
  while( true ) {
    if ((local_444 != 0) || (local_440 == iStack_43c)) break;
    iVar6 = iVar6 + *(int *)(local_440 + 0x24) + 2 + *(int *)(local_440 + 0x44);
    FUN_00035f7c(&local_440);
  }
  local_444 = local_444 + 1;
  FUN_000364c0((QMetaStringTable *)&local_448);
  FUN_00036bf2((QMetaStringTable *)&local_448,piVar12);
  while( true ) {
    if ((local_444 != 0) || (local_440 == iStack_43c)) break;
    iVar6 = iVar6 + *(int *)(local_440 + 0x24) + 2 + *(int *)(local_440 + 0x44);
    FUN_00035f7c(&local_440);
  }
  local_444 = local_444 + 1;
  FUN_000364c0((QMetaStringTable *)&local_448);
  iVar6 = iVar6 + 1;
  iVar7 = local_438;
  if (local_438 < iVar6) {
    iVar7 = iVar6;
  }
  FUN_000362a0(&local_438,iVar6,iVar7);
  QString::toLatin1_helper((QString *)&local_44c);
  QMetaStringTable::QMetaStringTable((QMetaStringTable *)&local_448,(QByteArray *)&local_44c);
  FUN_00022f3c((QString *)&local_44c);
  local_488 = puVar3[5];
  local_47c = local_488 + puVar3[4] * 5;
  local_484 = puVar3[0xf];
  iVar6 = local_484 + puVar3[4] * 2;
  local_480 = iVar6 + 1;
  local_430[iVar6] = 0;
  bVar1 = false;
  local_474 = param_1;
  while( true ) {
    local_450 = *local_474;
    if (*(int *)(local_450 + 0xc) == 0) {
      local_450 = local_450 + 8;
    }
    else {
      local_450 = *(int *)(local_450 + 0x14);
    }
    local_48c = local_488 << 2;
    while (puVar4 = local_430, iVar6 = local_450, local_450 != *local_474 + 8) {
      iVar7 = *(int *)(local_450 + 0x24);
      iVar10 = *(int *)(local_450 + 0x44) + -1;
      if (-1 < iVar10) {
        iVar7 = iVar7 + iVar10;
      }
      uVar8 = QMetaStringTable::enter((QByteArray *)&local_448);
      puVar5 = local_430;
      *(undefined4 *)((int)puVar4 + local_48c) = uVar8;
      *(int *)((int)local_430 + local_48c + 4) = iVar7;
      *(int *)((int)local_430 + local_48c + 8) = local_47c;
      uVar8 = QMetaStringTable::enter((QByteArray *)&local_448);
      *(undefined4 *)((int)puVar5 + local_48c + 0xc) = uVar8;
      local_488 = local_488 + 5;
      *(undefined4 *)((int)local_430 + local_48c + 0x10) = *(undefined4 *)(iVar6 + 100);
      iVar10 = local_47c << 2;
      for (iVar14 = -1; iVar14 < iVar7; iVar14 = iVar14 + 1) {
        local_44c = &QArrayData::shared_null;
        if (iVar14 == -1) {
          if (*(int *)(iVar6 + 0x44) == 0) {
            uVar15 = 0x2b;
          }
          else {
            uVar15 = **(uint **)(iVar6 + 0x48);
            if (uVar15 == 0xffffffff) {
              uVar15 = QMetaStringTable::enter((QByteArray *)&local_448);
              uVar15 = uVar15 | 0x80000000;
            }
          }
        }
        else if (iVar14 < *(int *)(iVar6 + 0x24)) {
          uVar15 = *(uint *)(*(int *)(iVar6 + 0x28) + iVar14 * 4);
        }
        else {
          uVar15 = *(uint *)(*(int *)(iVar6 + 0x48) + ((iVar14 - *(int *)(iVar6 + 0x24)) + 1) * 4);
          pcVar9 = (char *)QMetaType::typeName(uVar15);
          QByteArray::operator=((QByteArray *)&local_44c,pcVar9);
          QByteArray::append((char)(QString *)&local_44c);
        }
        if (local_44c[1] != 0) {
          uVar15 = QMetaStringTable::enter((QByteArray *)&local_448);
          uVar15 = uVar15 | 0x80000000;
        }
        *(uint *)((int)local_430 + iVar10) = uVar15;
        iVar10 = iVar10 + 4;
        FUN_00022f3c((QString *)&local_44c);
      }
      iVar10 = iVar7 + 1;
      if (iVar7 < -1) {
        iVar10 = 0;
      }
      local_47c = iVar10 + local_47c;
      iVar14 = 0;
      iVar10 = local_47c * 4;
      while( true ) {
        puVar4 = local_430;
        if (iVar7 <= iVar14) break;
        iVar14 = iVar14 + 1;
        uVar8 = QMetaStringTable::enter((QByteArray *)&local_448);
        *(undefined4 *)((int)puVar4 + iVar10) = uVar8;
        iVar10 = iVar10 + 4;
      }
      pvVar11 = *(void **)(iVar6 + 0x28);
      if (-1 < iVar7) {
        local_47c = local_47c + iVar7;
      }
      local_430[local_484] = local_480;
      local_430[local_480] = *(undefined4 *)(iVar6 + 0x24);
      memcpy(local_430 + local_480 + 1,pvVar11,*(int *)(iVar6 + 0x24) << 2);
      pvVar11 = *(void **)(iVar6 + 0x48);
      iVar7 = *(int *)(iVar6 + 0x24) + local_480 + 1;
      local_430[local_484 + 1] = iVar7;
      local_430[iVar7] = *(undefined4 *)(iVar6 + 0x44);
      memcpy(local_430 + iVar7 + 1,pvVar11,*(int *)(iVar6 + 0x44) << 2);
      local_480 = iVar7 + 1 + *(int *)(iVar6 + 0x44);
      FUN_00035f7c(&local_450);
      local_48c = local_48c + 0x14;
      local_484 = local_484 + 2;
    }
    if (bVar1) break;
    bVar1 = true;
    local_474 = piVar12;
  }
  iVar6 = param_1[2];
  if (*(int *)(iVar6 + 0xc) == 0) {
    iVar6 = iVar6 + 8;
  }
  else {
    iVar6 = *(int *)(iVar6 + 0x14);
  }
  iVar7 = (local_488 + iVar13) * 4;
  iVar10 = puVar3[0xe] << 2;
  while (puVar3 = local_430, iVar6 != param_1[2] + 8) {
    uVar8 = QMetaStringTable::enter((QByteArray *)&local_448);
    puVar4 = local_430;
    *(undefined4 *)((int)puVar3 + iVar7) = uVar8;
    *(undefined4 *)((int)local_430 + iVar7 + 4) = *(undefined4 *)(iVar6 + 0x18);
    *(undefined4 *)((int)local_430 + iVar7 + 8) = *(undefined4 *)(iVar6 + 0x1c);
    uVar8 = QMetaStringTable::enter((QByteArray *)&local_448);
    *(undefined4 *)((int)puVar4 + iVar10) = uVar8;
    *(undefined4 *)((int)local_430 + iVar10 + 4) = *(undefined4 *)(iVar6 + 0x18);
    iVar6 = QMapNodeBase::nextNode();
    iVar7 = iVar7 + 0xc;
    iVar10 = iVar10 + 8;
  }
  uVar15 = QMetaStringTable::blobSize();
  pvVar11 = operator_new__(uVar15);
  QMetaStringTable::writeBlob((char *)&local_448);
  if (local_434 < 0x1fffffff) {
    uVar15 = local_434 << 2;
  }
  else {
    uVar15 = 0xffffffff;
  }
  __dest = operator_new__(uVar15);
  memcpy(__dest,local_430,local_434 << 2);
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[2] = __dest;
  param_2[1] = pvVar11;
  *param_2 = &QDBusAbstractInterface::staticMetaObject;
  FUN_00022f3c(&local_440);
  iVar6 = FUN_00022ef4(local_448 + 8);
  if (iVar6 == 0) {
    QHashData::free_helper(local_448);
  }
  if (local_430 != local_428) {
    free(local_430);
  }
  FUN_00022f08(&local_454);
  return;
}
