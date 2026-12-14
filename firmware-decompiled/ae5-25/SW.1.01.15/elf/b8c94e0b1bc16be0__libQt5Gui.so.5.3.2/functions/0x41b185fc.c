// 功能：实现 shapeTextWithHarfbuzz：处理相关业务逻辑；调用 QTextEngine::shapeTextWithHarfbuzz、memcpy、QFontEngine::harfbuzzFont、QFontEngine::harfbuzzFace、FUN_41b185d8，操作全局量 DAT_41bcc6f8，根据条件分支处理，包含循环遍历。
// 名称：shapeTextWithHarfbuzz
// 地址：0x41b185fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* QTextEngine::shapeTextWithHarfbuzz(QScriptItem const&, unsigned short const*, int, QFontEngine*,
   QVector<unsigned int> const&, bool) const */

int __thiscall
QTextEngine::shapeTextWithHarfbuzz
          (QTextEngine *this,QScriptItem *param_1,ushort *param_2,int param_3,QFontEngine *param_4,
          QVector *param_5,bool param_6)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined1 *__src;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  int iVar10;
  int iVar11;
  QFontEngine *this_00;
  int iVar12;
  int iVar13;
  int local_22c;
  undefined4 local_210;
  int local_20c;
  undefined4 local_208;
  int local_200;
  undefined1 auStack_1f8 [4];
  void *local_1f4;
  undefined1 auStack_1e0 [4];
  void *local_1dc;
  ushort *local_1c8;
  int iStack_1c4;
  undefined4 local_1c0;
  int iStack_1bc;
  uint local_1b8;
  uint local_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  uint local_1a8;
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  int local_19c;
  undefined4 uStack_198;
  undefined4 local_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  HB_ShaperItem_ aHStack_180 [8];
  int local_178;
  uint local_174;
  undefined4 local_168;
  undefined4 local_164;
  char local_15c;
  uint local_158;
  uint local_154;
  int local_150;
  undefined1 *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  ushort *local_140;
  char local_13c;
  uint local_138;
  uint local_134;
  undefined1 *local_130;
  undefined1 auStack_128 [260];

  uStack_1b0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_1ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_18c = 0;
  local_1a4 = 0;
  uVar4 = ((byte)param_1[4] & 0x7f) - 1 & 0xff;
  local_194 = 0;
  uStack_188 = 0;
  if (uVar4 < 0x42) {
    local_1b8 = (uint)(byte)(&DAT_41bcc6f8)[uVar4];
  }
  else {
    local_1b8 = 0;
  }
  local_1c0 = 0;
  local_1b4 = (*(ushort *)(param_1 + 4) & 0x1fff) >> 7;
  local_1a8 = (uint)!param_6;
  if ((int)((uint)(byte)this[0x31] << 0x1b) < 0) {
    local_1a8 = local_1a8 | 2;
  }
  iVar5 = 0;
  bVar2 = false;
  local_19c = 0;
  for (iVar10 = 0; iVar10 < param_3; iVar10 = iVar10 + 1) {
    if ((((param_2[iVar10] & 0xfc00) == 0xd800) && (iVar10 + 1 < param_3)) &&
       ((param_2[iVar10 + 1] & 0xfc00) == 0xdc00)) {
      iVar10 = iVar10 + 1;
    }
    iVar5 = iVar5 + 1;
    bVar2 = true;
  }
  if (bVar2) {
    local_19c = iVar5;
  }
  iVar5 = 0;
  iVar10 = 0;
  local_22c = local_19c;
  local_1c8 = param_2;
  iStack_1c4 = param_3;
  iStack_1bc = param_3;
  uStack_1a0 = uStack_1b0;
  uStack_198 = uStack_1b0;
  uStack_190 = uStack_1b0;
  uStack_184 = uStack_1b0;
  do {
    iVar11 = *(int *)param_5;
    iVar12 = *(int *)(iVar11 + 4);
    if (iVar12 <= iVar5) {
      return iVar10;
    }
    memcpy(aHStack_180,&local_1c8,0x48);
    iVar6 = iVar11 + *(int *)(iVar11 + 0xc);
    iVar13 = iVar6 + iVar5 * 4;
    local_178 = *(int *)(iVar6 + iVar5 * 4);
    iVar8 = *(int *)(iVar11 + 0xc) + 4 + iVar5 * 4;
    if (iVar5 + 4 < iVar12) {
      local_174 = *(int *)(iVar13 + 0xc) - local_178;
      local_154 = *(int *)(iVar13 + 0x10) - *(int *)(iVar11 + iVar8);
    }
    else {
      local_174 = local_174 - local_178;
      local_154 = local_154 - *(int *)(iVar11 + iVar8);
    }
    local_158 = local_154;
    if (local_154 < local_174) {
      local_154 = local_174;
    }
    iVar11 = *(int *)(iVar6 + iVar5 * 4 + 8);
    if (*(int *)(param_4 + 4) == 1) {
      this_00 = *(QFontEngine **)
                 (*(int *)(param_4 + 0x88) + iVar11 * 4 + *(int *)(*(int *)(param_4 + 0x88) + 0xc));
      if (-1 < (int)((uint)*(ushort *)(param_1 + 4) << 0x18)) {
        local_15c = '\x01';
      }
    }
    else {
      this_00 = param_4;
    }
    local_168 = QFontEngine::harfbuzzFont();
    local_164 = QFontEngine::harfbuzzFace(this_00);
    local_22c = local_22c - local_158;
    local_130 = auStack_128;
    local_138 = 0x80;
    local_134 = 0;
    do {
      iVar12 = FUN_41b185d8(*(undefined4 *)(this + 0x5c),local_154 + iVar10 + local_22c);
      __src = local_130;
      uVar3 = local_134;
      uVar4 = local_154;
      if (iVar12 == 0) {
        if (local_130 != auStack_128) {
          free(local_130);
        }
        return 0;
      }
      if ((int)local_134 < (int)local_154) {
        if ((int)local_138 < (int)local_154) {
          if ((int)local_154 < 0x81) {
            local_130 = auStack_128;
            local_138 = 0x80;
          }
          else {
            local_130 = malloc(local_154 << 1);
            local_138 = uVar4;
          }
          local_134 = 0;
          memcpy(local_130,__src,uVar3 << 1);
          if ((__src != auStack_128) && (__src != local_130)) {
            free(__src);
          }
        }
        local_134 = uVar4;
        memset(local_130,0,uVar4 << 1);
      }
      FUN_41b0f8b8(auStack_1e0,*(int *)(this + 0x5c) + 0x14,*(undefined4 *)(param_1 + 0x18),
                   0xffffffff);
      FUN_41b0f8b8(&local_210,auStack_1e0,iVar10,0xffffffff);
      if ((*(int *)(param_4 + 4) == 1) && (local_174 < local_154)) {
        FUN_41b0f8b8(auStack_1f8,&local_210,local_154,0xffffffff);
        FUN_41b0f8b8(auStack_1e0,&local_210,local_158,0xffffffff);
        if ((0 < local_22c) && (local_1f4 != local_1dc)) {
          memmove(local_1f4,local_1dc,local_22c * 4);
        }
      }
      local_144 = local_210;
      local_150 = local_20c;
      local_148 = local_208;
      local_14c = local_130;
      if ((iVar11 != 0) && (local_15c != '\0')) {
        for (uVar4 = 0; uVar4 < local_158; uVar4 = uVar4 + 1) {
          *(uint *)(local_20c + uVar4 * 4) = *(uint *)(local_20c + uVar4 * 4) & 0xffffff;
        }
      }
      local_140 = (ushort *)
                  (*(int *)(*(int *)(this + 0x5c) + 0x10) + (*(int *)param_1 + local_178) * 2);
      iVar12 = qShapeItem(aHStack_180);
    } while (iVar12 == 0);
    FUN_41b0f8b8(auStack_1e0,*(int *)(this + 0x5c) + 0x14,*(undefined4 *)(param_1 + 0x18),0xffffffff
                );
    uVar4 = local_154;
    FUN_41b0f8b8(&local_210,auStack_1e0,iVar10,local_154);
    if (*(int *)(param_4 + 4) == 1) {
      FUN_41b0f8b8(auStack_1f8,&local_210,uVar4,0xffffffff);
      FUN_41b0f8b8(auStack_1e0,&local_210,local_158,0xffffffff);
      if ((0 < local_22c) && (local_1f4 != local_1dc)) {
        memmove(local_1f4,local_1dc,local_22c * 4);
      }
    }
    for (uVar4 = 0; local_154 != uVar4; uVar4 = uVar4 + 1) {
      bVar1 = local_130[uVar4 * 2];
      *(byte *)(local_200 + uVar4) =
           (byte)((bVar1 & 0x1f) >> 4) | (bVar1 >> 7) << 1 | (byte)((bVar1 & 0xf) << 2) |
           *(byte *)(local_200 + uVar4) & 0xc0;
    }
    for (puVar9 = local_140; local_140 + local_174 != puVar9; puVar9 = puVar9 + 1) {
      if (uVar4 <= *puVar9) {
        *puVar9 = (short)uVar4 - 1;
      }
      *puVar9 = *puVar9 + (short)iVar10;
    }
    if ((param_6) && (local_13c == '\0')) {
      if (((byte)this[0x31] & 0x10) == 0) {
        uVar7 = 0;
      }
      else {
        uVar7 = 2;
      }
      (**(code **)(*(int *)this_00 + 0x34))(this_00,&local_210,uVar7);
    }
    if (iVar11 != 0) {
      for (uVar4 = 0; uVar4 < local_154; uVar4 = uVar4 + 1) {
        *(uint *)(local_20c + uVar4 * 4) = *(uint *)(local_20c + uVar4 * 4) | iVar11 << 0x18;
      }
    }
    iVar10 = iVar10 + local_154;
    if (local_130 != auStack_128) {
      free(local_130);
    }
    iVar5 = iVar5 + 3;
  } while( true );
}
