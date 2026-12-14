// 功能：实现 printf_size：检查条件或比较数据并返回判断结果；调用 coprocessor_movefromRt、NAN、_IO_padn、FUN_41dba900、ABS，操作全局量 DAT_41e49908、DAT_41e42c50，根据条件分支处理，包含循环遍历。
// 名称：printf_size
// 地址：0x41da6790
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

byte * printf_size(_IO_FILE *param_1,int *param_2,undefined4 *param_3)

{
  ushort uVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int iVar8;
  uint *puVar9;
  undefined4 uVar10;
  void *pvVar11;
  uint uVar12;
  char *pcVar13;
  byte *pbVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  byte *pbVar18;
  byte *pbVar19;
  int *piVar20;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar21;
  double dVar22;
  double *local_4c;
  double local_48;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined1 local_30;
  byte local_2f;
  undefined2 uStack_2e;
  int local_2c;

  iVar8 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  local_48 = *(double *)*param_3;
  uVar17 = -((int)((uint)*(byte *)((int)param_2 + 0xd) << 0x1d) >> 0x1f);
  uVar1 = *(ushort *)(*(int *)((undefined *)0x14 + iVar8) + param_2[2] * 2);
  local_4c = &local_48;
  if ((uVar1 & 0x100) == 0) {
    uVar10 = 0x400;
  }
  else {
    uVar10 = 1000;
  }
  if (NAN(local_48)) {
    piVar20 = (int *)&DAT_41e49908;
    iVar8 = param_2[1];
    if (param_2[1] < *param_2) {
      iVar8 = *param_2;
    }
    pbVar14 = &DAT_41e42c50;
LAB_41da698c:
    bVar2 = *(byte *)(param_2 + 3);
    uVar12 = (uint)bVar2;
    pbVar4 = (byte *)(uVar12 & 0x50);
    if ((bVar2 & 0x50) == 0) {
      uVar16 = uVar12 & 0x20;
      pbVar19 = (byte *)(iVar8 + -3);
      if ((bVar2 & 0x20) == 0) {
        pbVar4 = pbVar19;
        if (0 < (int)pbVar19) goto LAB_41da69fe;
        goto LAB_41da699e;
      }
LAB_41da6a1c:
      if ((int)(uVar12 << 0x19) < 0) goto LAB_41da6a20;
LAB_41da69a6:
      if (-1 < (int)(uVar12 << 0x1b)) goto LAB_41da6918;
      if (uVar17 == 0) {
        pcVar13 = param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pcVar13) {
          iVar8 = 0x20;
          goto LAB_41da6b78;
        }
        param_1->_IO_write_ptr = pcVar13 + 1;
        *pcVar13 = ' ';
        goto LAB_41da6916;
      }
      pvVar11 = param_1->__pad2;
      if (pvVar11 != (void *)0x0) {
        puVar7 = *(undefined4 **)((int)pvVar11 + 0x10);
        if (puVar7 < *(undefined4 **)((int)pvVar11 + 0x14)) {
          *(undefined4 **)((int)pvVar11 + 0x10) = puVar7 + 1;
          *puVar7 = 0x20;
          goto LAB_41da6916;
        }
      }
      uVar10 = 0x20;
      goto LAB_41da69ca;
    }
    uVar16 = uVar12 & 0x20;
    pbVar19 = (byte *)(iVar8 + -4);
    if ((bVar2 & 0x20) == 0) {
LAB_41da69f8:
      pbVar4 = pbVar19;
      if ((int)pbVar19 < 1) {
        pbVar4 = (byte *)0x0;
      }
      else {
LAB_41da69fe:
        if (uVar17 == 0) {
          pbVar6 = (byte *)_IO_padn(param_1,0x20,(__ssize_t)pbVar4);
        }
        else {
          pbVar6 = (byte *)FUN_41dba900();
        }
        pbVar19 = pbVar4;
        if (pbVar6 != pbVar4) {
          return (byte *)0xffffffff;
        }
      }
      if (uVar16 == 0) {
        uVar12 = (uint)*(byte *)(param_2 + 3);
        goto LAB_41da6a1c;
      }
      goto LAB_41da68f2;
    }
LAB_41da699e:
    pbVar4 = (byte *)0x0;
    if (-1 < (int)(uVar12 << 0x19)) goto LAB_41da69a6;
LAB_41da6a20:
    if (uVar17 != 0) {
      pvVar11 = param_1->__pad2;
      if (pvVar11 != (void *)0x0) {
        puVar7 = *(undefined4 **)((int)pvVar11 + 0x10);
        if (puVar7 < *(undefined4 **)((int)pvVar11 + 0x14)) {
          *(undefined4 **)((int)pvVar11 + 0x10) = puVar7 + 1;
          *puVar7 = 0x2b;
          goto LAB_41da6916;
        }
      }
      uVar10 = 0x2b;
      goto LAB_41da69ca;
    }
    pcVar13 = param_1->_IO_write_ptr;
    if (param_1->_IO_write_end <= pcVar13) {
      iVar8 = 0x2b;
      goto LAB_41da6b78;
    }
    param_1->_IO_write_ptr = pcVar13 + 1;
    *pcVar13 = '+';
  }
  else {
    dVar22 = ABS(local_48);
    uVar16 = in_fpscr & 0xfffffff | (uint)(dVar22 < 1.79769313486232e+308) << 0x1f |
             (uint)(dVar22 == 1.79769313486232e+308) << 0x1e;
    bVar2 = (byte)(uVar16 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || (bool)(bVar2 >> 7) != NAN(dVar22)) {
      if ((uVar1 & 0x100) == 0) {
        iVar8 = 0;
      }
      else {
        iVar8 = 10;
      }
      dVar22 = (double)VectorSignedToFloat(uVar10,(byte)(uVar16 >> 0x16) & 3);
      pbVar14 = &DAT_41e3ee90 + iVar8;
      if (dVar22 <= local_48) {
        bVar3 = false;
        pbVar4 = pbVar14;
        dVar21 = local_48;
        do {
          pbVar14 = pbVar4 + 1;
          if (pbVar4[1] == 0) {
            pbVar14 = pbVar4;
            if (bVar3) {
              local_48 = dVar21;
            }
            goto LAB_41da6838;
          }
          dVar21 = dVar21 / dVar22;
          bVar3 = true;
          pbVar4 = pbVar14;
        } while (dVar22 <= dVar21);
        local_48 = dVar21;
      }
LAB_41da6838:
      local_3c = *param_2;
      iVar8 = param_2[3];
      local_2c = param_2[4];
      if (local_3c < 0) {
        local_3c = 3;
      }
      local_2f = (byte)((uint)iVar8 >> 8);
      bVar2 = local_2f & 0xfb;
      uStack_2e = (undefined2)((uint)iVar8 >> 0x10);
      _local_30 = CONCAT11(bVar2 | (byte)((uVar17 & 1) << 2),(char)iVar8);
      local_34 = 0x66;
      if ((-1 < iVar8 << 0x1a) || (local_2c != 0x20)) {
        local_38 = param_2[1] + -1;
        pbVar4 = (byte *)__printf_fp(param_1,&local_3c,&local_4c);
        if ((int)pbVar4 < 1) {
          return pbVar4;
        }
        bVar2 = *pbVar14;
        if (uVar17 == 0) {
          pbVar14 = (byte *)param_1->_IO_write_ptr;
          if (pbVar14 < param_1->_IO_write_end) {
            param_1->_IO_write_ptr = (char *)(pbVar14 + 1);
            *pbVar14 = bVar2;
            goto LAB_41da68b8;
          }
          iVar8 = __overflow(param_1,(uint)bVar2);
        }
        else {
          pvVar11 = param_1->__pad2;
          if (pvVar11 != (void *)0x0) {
            puVar9 = *(uint **)((int)pvVar11 + 0x10);
            if (puVar9 < *(uint **)((int)pvVar11 + 0x14)) {
              *(uint **)((int)pvVar11 + 0x10) = puVar9 + 1;
              *puVar9 = (uint)bVar2;
              goto LAB_41da68b8;
            }
          }
          iVar8 = __woverflow(param_1);
        }
        if (iVar8 == -1) {
          return (byte *)0xffffffff;
        }
LAB_41da68b8:
        return pbVar4 + 1;
      }
      local_38 = 0;
      pbVar4 = (byte *)__printf_fp(param_1,&local_3c,&local_4c);
      if ((int)pbVar4 < 1) {
        return pbVar4;
      }
      bVar2 = *pbVar14;
      if (uVar17 == 0) {
        pbVar14 = (byte *)param_1->_IO_write_ptr;
        if (param_1->_IO_write_end <= pbVar14) {
          iVar8 = __overflow(param_1,(uint)bVar2);
          goto LAB_41da6c38;
        }
        param_1->_IO_write_ptr = (char *)(pbVar14 + 1);
        *pbVar14 = bVar2;
        iVar8 = param_2[1];
        if (iVar8 <= (int)(pbVar4 + 1)) {
          return pbVar4 + 1;
        }
LAB_41da6c18:
        iVar8 = _IO_padn(param_1,0x20,iVar8 - (int)(pbVar4 + 1));
      }
      else {
        pvVar11 = param_1->__pad2;
        if ((pvVar11 == (void *)0x0) ||
           (puVar9 = *(uint **)((int)pvVar11 + 0x10), *(uint **)((int)pvVar11 + 0x14) <= puVar9)) {
          iVar8 = __woverflow(param_1);
LAB_41da6c38:
          if (iVar8 == -1) {
            return (byte *)0xffffffff;
          }
          iVar8 = param_2[1];
          if (iVar8 <= (int)(pbVar4 + 1)) {
            return pbVar4 + 1;
          }
          if (uVar17 == 0) goto LAB_41da6c18;
        }
        else {
          *(uint **)((int)pvVar11 + 0x10) = puVar9 + 1;
          *puVar9 = (uint)bVar2;
          iVar8 = param_2[1];
          if (iVar8 <= (int)(pbVar4 + 1)) {
            return pbVar4 + 1;
          }
        }
        iVar8 = FUN_41dba900(param_1,0x20,iVar8 - (int)(pbVar4 + 1));
      }
      if (param_2[1] - (int)(pbVar4 + 1) == iVar8) {
        return (byte *)param_2[1];
      }
      return (byte *)0xffffffff;
    }
    iVar8 = param_2[1];
    if (param_2[1] < *param_2) {
      iVar8 = *param_2;
    }
    uVar16 = (uint)((ulonglong)local_48 >> 0x20) & 0x80000000;
    if (((ulonglong)local_48 & 0x8000000000000000) == 0) {
      piVar20 = &DAT_41e49928;
      pbVar14 = &DAT_41e42c44;
      goto LAB_41da698c;
    }
    pbVar19 = (byte *)(iVar8 + -4);
    if (-1 < (int)((uint)*(byte *)(param_2 + 3) << 0x1a)) {
      pbVar14 = &DAT_41e42c44;
      piVar20 = &DAT_41e49928;
      goto LAB_41da69f8;
    }
    pbVar4 = (byte *)0x0;
    piVar20 = &DAT_41e49928;
    pbVar14 = &DAT_41e42c44;
LAB_41da68f2:
    if (uVar17 == 0) {
      pcVar13 = param_1->_IO_write_ptr;
      if (pcVar13 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = pcVar13 + 1;
        *pcVar13 = '-';
        goto LAB_41da6916;
      }
      iVar8 = 0x2d;
LAB_41da6b78:
      iVar8 = __overflow(param_1,iVar8);
    }
    else {
      pvVar11 = param_1->__pad2;
      if (pvVar11 != (void *)0x0) {
        puVar7 = *(undefined4 **)((int)pvVar11 + 0x10);
        if (puVar7 < *(undefined4 **)((int)pvVar11 + 0x14)) {
          *(undefined4 **)((int)pvVar11 + 0x10) = puVar7 + 1;
          *puVar7 = 0x2d;
          goto LAB_41da6916;
        }
      }
      uVar10 = 0x2d;
LAB_41da69ca:
      iVar8 = __woverflow(param_1,uVar10);
    }
    if (iVar8 == -1) {
      return (byte *)0xffffffff;
    }
  }
LAB_41da6916:
  pbVar4 = pbVar4 + 1;
LAB_41da6918:
  if (uVar17 == 0) {
    pbVar6 = pbVar14;
    do {
      pbVar15 = (byte *)param_1->_IO_write_ptr;
      pbVar18 = pbVar6 + 1;
      bVar2 = *pbVar6;
      if (pbVar15 < param_1->_IO_write_end) {
        param_1->_IO_write_ptr = (char *)(pbVar15 + 1);
        *pbVar15 = bVar2;
      }
      else {
        iVar8 = __overflow(param_1,(uint)bVar2);
        if (iVar8 == -1) {
          return (byte *)0xffffffff;
        }
      }
      pbVar15 = pbVar18 + ((int)pbVar4 - (int)pbVar14);
      pbVar6 = pbVar18;
    } while (pbVar14 + 3 != pbVar18);
    if ((0 < (int)pbVar19 & *(byte *)(param_2 + 3) >> 5) == 0) {
      return pbVar15;
    }
    pbVar14 = (byte *)_IO_padn(param_1,0x20,(__ssize_t)pbVar19);
  }
  else {
    pbVar15 = pbVar4;
    do {
      pvVar11 = param_1->__pad2;
      iVar8 = *piVar20;
      if (pvVar11 == (void *)0x0) {
LAB_41da6ae0:
        iVar8 = __woverflow(param_1);
      }
      else {
        piVar5 = *(int **)((int)pvVar11 + 0x10);
        if (*(int **)((int)pvVar11 + 0x14) <= piVar5) goto LAB_41da6ae0;
        *(int **)((int)pvVar11 + 0x10) = piVar5 + 1;
        *piVar5 = iVar8;
      }
      pbVar15 = pbVar15 + 1;
      if (iVar8 == -1) {
        return (byte *)0xffffffff;
      }
      piVar20 = piVar20 + 1;
    } while (pbVar4 + 3 != pbVar15);
    if ((0 < (int)pbVar19 & *(byte *)(param_2 + 3) >> 5) == 0) {
      return pbVar4 + 3;
    }
    pbVar14 = (byte *)FUN_41dba900(param_1,0x20,pbVar19);
  }
  if (pbVar14 == pbVar19) {
    return pbVar15 + (int)pbVar14;
  }
  return (byte *)0xffffffff;
}
