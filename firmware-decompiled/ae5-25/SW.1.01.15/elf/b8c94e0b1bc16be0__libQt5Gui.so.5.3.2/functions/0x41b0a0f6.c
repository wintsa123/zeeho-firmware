// 功能：实现 exactMatch：检查条件或比较数据并返回判断结果；调用 QFont::exactMatch、QFontPrivate::engineForScript、QFontDatabase::parseFontName、QFontDatabase::resolveFontFamilyAlias、FUN_41ad6ade，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：exactMatch
// 地址：0x41b0a0f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::exactMatch() const */

bool __thiscall QFont::exactMatch(QFont *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *apuStack_24 [2];

  iVar4 = QFontPrivate::engineForScript(*(QFontPrivate **)this,2);
  iVar5 = *(int *)this;
  if ((int)((uint)*(byte *)(iVar5 + 0x38) << 0x1f) < 0) {
    return *(int *)(iVar4 + 4) != 0;
  }
  if ((*(float *)(iVar5 + 0x14) == -1.0) || (*(float *)(iVar4 + 0x1c) == -1.0)) {
    if (*(float *)(iVar5 + 0x10) == -1.0) {
      return false;
    }
    if (*(float *)(iVar4 + 0x18) == -1.0) {
      return false;
    }
    bVar1 = *(float *)(iVar5 + 0x10) == *(float *)(iVar4 + 0x18);
  }
  else {
    bVar1 = *(float *)(iVar5 + 0x14) == *(float *)(iVar4 + 0x1c);
  }
  if (bVar1) {
    if (((-1 < (int)((uint)*(byte *)(iVar5 + 0x1e) << 0x1f)) && ((*(byte *)(iVar4 + 0x26) & 1) == 0)
        ) && ((int)((uint)(*(byte *)(iVar5 + 0x1b) ^ *(byte *)(iVar4 + 0x23)) << 0x18) < 0)) {
      return (bool)(*(byte *)(iVar4 + 0x26) & 1);
    }
    if ((((*(ushort *)(iVar5 + 0x1c) & 0x3ffc) == 0) || ((*(ushort *)(iVar4 + 0x24) & 0x3ffc) == 0))
       || (((*(ushort *)(iVar5 + 0x1c) ^ *(ushort *)(iVar4 + 0x24)) & 0x3ffc) == 0)) {
      puStack_34 = &QArrayData::shared_null;
      puStack_30 = &QArrayData::shared_null;
      puStack_2c = &QArrayData::shared_null;
      puStack_28 = &QArrayData::shared_null;
      QFontDatabase::parseFontName
                ((QString *)(iVar5 + 4),(QString *)&puStack_30,(QString *)&puStack_34);
      QFontDatabase::parseFontName
                ((QString *)(iVar4 + 0xc),(QString *)&puStack_28,(QString *)&puStack_2c);
      QFontDatabase::resolveFontFamilyAlias((QString *)apuStack_24);
      puVar2 = apuStack_24[0];
      apuStack_24[0] = puStack_34;
      puStack_34 = puVar2;
      FUN_41ad6ade((QString *)apuStack_24);
      QFontDatabase::resolveFontFamilyAlias((QString *)apuStack_24);
      puVar2 = apuStack_24[0];
      apuStack_24[0] = puStack_2c;
      puStack_2c = puVar2;
      FUN_41ad6ade((QString *)apuStack_24);
      if (*(char *)(iVar5 + 0x20) == '\0') {
        bVar6 = *(byte *)(iVar4 + 0x28) ^ 1;
      }
      else {
        bVar6 = 0;
        if (*(byte *)(iVar4 + 0x28) != 0) {
          if (*(int *)(iVar5 + 0x24) == *(int *)(iVar4 + 0x2c)) {
            bVar6 = *(int *)(iVar5 + 0x28) == *(int *)(iVar4 + 0x30);
          }
          else {
            bVar6 = 0;
          }
        }
      }
      if (((((*(uint *)(iVar5 + 0x18) & 0xffffff) != (*(uint *)(iVar4 + 0x20) & 0xffffff)) ||
           (((*(byte *)(iVar5 + 0x1b) ^ *(byte *)(iVar4 + 0x23)) & 0x7f) != 0)) ||
          (((((*(byte *)(iVar5 + 0x1c) ^ *(byte *)(iVar4 + 0x24)) & 3) != 0 ||
            (iVar3 = ::operator==((QString *)&puStack_34,(QString *)&puStack_2c), iVar3 == 0)) ||
           (((*(int *)(*(int *)(iVar5 + 8) + 4) != 0 && (*(int *)(*(int *)(iVar4 + 0x10) + 4) != 0))
            && (iVar4 = ::operator==((QString *)(iVar5 + 8),(QString *)(iVar4 + 0x10)), iVar4 == 0))
           )))) || (((puStack_30[1] != 0 && (puStack_28[1] != 0)) &&
                    (iVar4 = ::operator==((QString *)&puStack_30,(QString *)&puStack_28), iVar4 == 0
                    )))) {
        bVar6 = 0;
      }
      FUN_41ad6ade((QString *)&puStack_28);
      FUN_41ad6ade((QString *)&puStack_2c);
      FUN_41ad6ade((QString *)&puStack_30);
      FUN_41ad6ade((QString *)&puStack_34);
      return (bool)bVar6;
    }
  }
  return false;
}
