// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0002ad64、FT_Stream_Seek、FUN_000294f8、ft_mem_alloc，使用字符串 "%!PS-AdobeFont"，并访问全局量 LAB_0002af36，根据条件分支处理。
// 名称：FUN_0002ae18
// 地址：0x2ae18
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_0002ae18(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  char *__s2;
  byte *pbVar11;
  undefined2 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  char *__s1;
  code *pcVar15;
  undefined4 *puVar16;
  undefined4 *local_1d4;
  int local_1c4;
  uint local_1b0;
  uint local_1ac;
  uint local_1a8;
  uint local_1a4;
  byte *local_1a0;
  byte *local_19c;
  byte *local_198;
  int local_194;
  undefined4 local_190;
  code *local_188;
  code *local_184;
  code *local_180;
  int *local_158;
  byte *local_154;
  uint local_150;
  byte *local_14c;
  uint local_148;
  undefined2 local_144;
  undefined1 local_142;
  undefined4 local_140;
  undefined1 auStack_13c [16];
  int local_12c;
  int local_124;
  code *local_10c;
  int local_108;
  undefined4 local_104 [6];
  int local_ec;
  code *local_d4;
  undefined4 local_d0 [3];
  int local_c4;
  undefined4 local_b8;
  undefined4 uStack_b4;
  code *local_a0;
  undefined1 auStack_9c [48];
  code *local_6c;
  undefined4 local_68;
  undefined4 local_64 [3];
  int local_58;
  undefined4 local_4c;
  undefined4 local_48;
  code *local_34;
  undefined1 local_30;

  iVar6 = *(int *)(param_1 + 0x1e8);
  memset(&local_1a0,0,0x178);
  local_30 = 0;
  uVar14 = *(undefined4 *)(param_1 + 100);
  piVar13 = *(int **)(param_1 + 0x68);
  pcVar15 = (code *)**(undefined4 **)(iVar6 + 4);
  *(undefined4 *)(param_1 + 0x214) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x118) = 7;
  *(undefined4 *)(param_1 + 0x11c) = 1;
  *(undefined4 *)(param_1 + 0xac) = 4;
  *(undefined4 *)(param_1 + 0x15c) = 0xf5c;
  *(undefined4 *)(param_1 + 0x114) = 0x27a000;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  (*pcVar15)(&local_1a0,0,0,uVar14);
  local_154 = (byte *)0x0;
  local_150 = 0;
  local_14c = (byte *)0x0;
  local_148 = 0;
  local_144 = 0;
  local_142 = 0;
  local_158 = piVar13;
  local_1a8 = FUN_0002ad64(piVar13,"%!PS-AdobeFont",0xe);
  if (local_1a8 == 0) {
LAB_0002af36:
    local_1a8 = FT_Stream_Seek(piVar13,0);
    if (local_1a8 != 0) goto LAB_0002aeb8;
    local_1a8 = FUN_000294f8(piVar13,&local_1ac,&local_1a4);
    if (local_1a8 != 0) goto LAB_0002aeb8;
    if ((local_1ac & 0xffff) == 0x8001) {
      local_144 = CONCAT11(local_144._1_1_,1);
    }
    else {
      local_1a8 = FT_Stream_Seek(piVar13,0);
      if (local_1a8 != 0) goto LAB_0002aeb8;
      local_1a4 = piVar13[1];
    }
    if (piVar13[5] != 0) {
      local_154 = (byte *)ft_mem_alloc(uVar14,local_1a4,&local_1a8);
      if (local_1a8 == 0) {
        local_1a8 = FT_Stream_Read(piVar13,local_154,local_1a4);
        if (local_1a8 == 0) {
          local_150 = local_1a4;
          goto LAB_0002afde;
        }
      }
      goto LAB_0002aeb8;
    }
    local_154 = (byte *)(*piVar13 + piVar13[2]);
    local_144 = CONCAT11(1,(char)local_144);
    local_150 = local_1a4;
    local_1a8 = FT_Stream_Skip(piVar13);
    if (local_1a8 != 0) goto LAB_0002aeb8;
LAB_0002afde:
    local_198 = local_154 + local_150;
    local_1b0 = 0;
    local_1a0 = local_154;
    local_19c = local_154;
    pbVar11 = local_154;
LAB_0002aff2:
    local_1b0 = FUN_00029104(param_1,&local_1a0,pbVar11,local_150);
    piVar13 = local_158;
    uVar14 = local_190;
    if (local_1b0 != 0) goto LAB_0002aeca;
    local_1ac = local_1b0;
    if ((char)local_144 == '\0') {
      pbVar7 = local_154 + local_150;
      pbVar11 = local_154;
      do {
        while (((((*pbVar11 == 0x65 && (pbVar11 + 9 < pbVar7)) && (pbVar11[1] == 0x65)) &&
                ((pbVar11[2] == 0x78 && (pbVar11[3] == 0x65)))) && (pbVar11[4] == 99))) {
          pbVar11 = pbVar11 + 10;
          local_198 = pbVar11;
          local_1a0 = local_154;
          while (local_1a0 < pbVar11) {
            if ((*local_1a0 == 0x65) && (iVar2 = strncmp((char *)local_1a0,"eexec",5), iVar2 == 0))
            {
              local_198 = local_154 + local_150;
              (*local_180)(&local_1a0);
              pbVar11 = local_198;
              pbVar7 = local_1a0;
              if (local_1a0 < local_198) goto LAB_0002b0b6;
              goto LAB_0002b36a;
            }
            (*local_180)(&local_1a0);
            if (local_194 != 0) break;
            (*local_184)(&local_1a0);
          }
          pbVar7 = local_154 + local_150;
        }
        pbVar11 = pbVar11 + 1;
      } while (pbVar11 < pbVar7);
      goto LAB_0002b36a;
    }
    uVar4 = FT_Stream_Pos(local_158);
    local_148 = 0;
    while( true ) {
      uVar9 = FUN_000294f8(piVar13,&local_1a4,&local_1a8);
      local_1ac = uVar9;
      if (uVar9 != 0) break;
      if ((short)local_1a4 != -0x7ffe) {
        if (local_148 == 0) {
          local_1b0 = 3;
          goto LAB_0002aeca;
        }
        uVar9 = FT_Stream_Seek(piVar13,uVar4);
        local_1ac = uVar9;
        if (uVar9 == 0) {
          local_14c = (byte *)ft_mem_alloc(uVar14,local_148,&local_1ac);
          uVar9 = local_1ac;
          if (local_1ac == 0) {
            local_148 = local_1ac;
            goto LAB_0002b490;
          }
        }
        break;
      }
      local_148 = local_148 + local_1a8;
      uVar9 = FT_Stream_Skip();
      local_1ac = uVar9;
      if (uVar9 != 0) break;
    }
  }
  else {
    if ((local_1a8 & 0xff) == 2) {
      local_1a8 = FUN_0002ad64(piVar13,"%!FontType",10);
      if (local_1a8 == 0) goto LAB_0002af36;
    }
LAB_0002aeb8:
    pbVar11 = (byte *)(uint)local_144._1_1_;
    if (pbVar11 == (byte *)0x0) {
      ft_mem_free(uVar14,local_154);
      local_154 = pbVar11;
      local_1b0 = local_1a8;
      if (local_1a8 != 0) goto LAB_0002aeca;
      pbVar11 = (byte *)0x0;
      goto LAB_0002aff2;
    }
    uVar9 = local_1a8;
  }
  goto LAB_0002aec6;
LAB_0002b490:
  local_1ac = FUN_000294f8(piVar13,&local_1a4,&local_1a8);
  if ((local_1ac != 0) || ((short)local_1a4 != -0x7ffe)) goto LAB_0002b4a6;
  uVar9 = FT_Stream_Read(piVar13,local_14c + local_148,local_1a8);
  local_1ac = uVar9;
  if (uVar9 != 0) goto LAB_0002aec6;
  local_148 = local_148 + local_1a8;
  goto LAB_0002b490;
LAB_0002b4a6:
  local_1ac = 0;
LAB_0002b174:
  (**(code **)(iVar6 + 0x10))(local_14c,local_148,0xd971);
  if (3 < local_148) {
    *local_14c = 0x20;
    local_14c[1] = 0x20;
    local_14c[2] = 0x20;
    local_14c[3] = 0x20;
    local_198 = local_14c + local_148;
    local_19c = local_14c;
    local_1b0 = local_1ac;
    local_1a0 = local_14c;
    if (local_1ac != 0) goto LAB_0002aeca;
    local_1b0 = FUN_00029104(param_1,&local_1a0);
    if (local_1b0 != 0) goto LAB_0002aeca;
    piVar13 = *(int **)(param_1 + 0x210);
    *(byte *)(param_1 + 0xb0) = *(byte *)(param_1 + 0xb0) & 0xfe;
    if (piVar13 == (int *)0x0) {
LAB_0002b3ec:
      *(undefined4 *)(param_1 + 0x21c) = 0;
    }
    else {
      if ((piVar13[0x68] != 0) && (piVar13[0x68] != piVar13[1])) {
        piVar13[0x68] = 0;
      }
      if ((*piVar13 == 0) || (iVar6 = piVar13[1], iVar6 == 0)) {
        FUN_0002ac4c(*(undefined4 *)(param_1 + 100),param_1 + 0x210);
        piVar13 = *(int **)(param_1 + 0x210);
        if (piVar13 == (int *)0x0) goto LAB_0002b3ec;
        iVar6 = piVar13[1];
        if (iVar6 != 0) goto LAB_0002b20e;
      }
      else {
LAB_0002b20e:
        iVar2 = 0;
        do {
          piVar1 = piVar13 + 0x16;
          iVar2 = iVar2 + 1;
          piVar13 = piVar13 + 3;
          if ((char)*piVar1 == '\0') {
            FUN_0002ac4c(*(undefined4 *)(param_1 + 100),param_1 + 0x210);
            if (*(int *)(param_1 + 0x210) == 0) goto LAB_0002b3ec;
            break;
          }
        } while (iVar6 != iVar2);
      }
      if (*(int *)(param_1 + 0x21c) != 0) {
        uVar14 = ft_mem_realloc(*(undefined4 *)(param_1 + 100),4,0,*(int *)(param_1 + 0x21c),0,
                                &local_1b0);
        *(undefined4 *)(param_1 + 0x220) = uVar14;
        if (local_1b0 != 0) {
          *(undefined4 *)(param_1 + 0x21c) = 0;
          goto LAB_0002aeca;
        }
      }
    }
    iVar6 = local_ec;
    *(int *)(param_1 + 0x1a0) = local_108;
    if (local_58 != 0) {
      local_58 = 0;
      *(undefined4 *)(param_1 + 0x194) = local_68;
      *(undefined4 *)(param_1 + 0x188) = local_64[0];
      *(undefined4 *)(param_1 + 0x198) = local_4c;
      *(undefined4 *)(param_1 + 0x19c) = local_48;
    }
    if ((*(int *)(*(int *)(param_1 + 0x80) + 0x30) == 0) && (local_c4 == 0)) {
      local_1b0 = 3;
    }
    *(undefined4 *)(param_1 + 0x1a8) = local_b8;
    *(undefined4 *)(param_1 + 0x1ac) = uStack_b4;
    *(undefined4 *)(param_1 + 0x18c) = local_d0[0];
    *(undefined4 *)(param_1 + 400) = local_104[0];
    local_c4 = 0;
    *(int *)(param_1 + 0x1a4) = local_ec;
    local_104[0] = 0;
    local_ec = 0;
    if (*(int *)(param_1 + 0x170) == 1) {
      if (local_12c < 1) {
        local_1c4 = 0;
      }
      else {
        puVar12 = (undefined2 *)(*(int *)(param_1 + 0x180) + -2);
        local_1d4 = (undefined4 *)(*(int *)(param_1 + 0x184) + -4);
        puVar8 = (undefined4 *)(local_124 + -4);
        iVar2 = 0;
        local_1c4 = 0;
        do {
          puVar8 = puVar8 + 1;
          __s1 = (char *)*puVar8;
          puVar12 = puVar12 + 1;
          *puVar12 = 0;
          local_1d4 = local_1d4 + 1;
          *local_1d4 = ".notdef";
          if ((__s1 != (char *)0x0) && (0 < local_108)) {
            iVar10 = 0;
            puVar16 = (undefined4 *)(iVar6 + -4);
            do {
              puVar16 = puVar16 + 1;
              __s2 = (char *)*puVar16;
              iVar3 = strcmp(__s1,__s2);
              if (iVar3 == 0) {
                *puVar12 = (short)iVar10;
                *local_1d4 = __s2;
                iVar10 = strcmp(".notdef",__s2);
                if ((iVar10 != 0) && (local_1c4 <= iVar2)) {
                  local_1c4 = iVar2 + 1;
                }
                break;
              }
              iVar10 = iVar10 + 1;
            } while (local_108 != iVar10);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_12c);
      }
      *(undefined4 *)(param_1 + 0x174) = local_140;
      *(undefined4 *)(param_1 + 0x178) = 0;
      *(int *)(param_1 + 0x17c) = local_1c4;
    }
    goto LAB_0002aeca;
  }
  goto LAB_0002b36a;
  while (pbVar7 = pbVar5, local_198 != pbVar5) {
LAB_0002b0b6:
    pbVar5 = pbVar7 + 1;
    if ((0x17 < (byte)(*pbVar7 - 9)) ||
       (-1 < (int)((0x800013U >> (uint)(byte)(*pbVar7 - 9)) << 0x1f))) {
      if (pbVar7 < local_198) {
        local_1a8 = local_150 - ((int)pbVar7 - (int)local_154);
        if (local_144._1_1_ == '\0') {
          local_14c = local_154;
          local_142 = 1;
          local_154 = (byte *)0x0;
          local_150 = 0;
          local_148 = local_1a8;
        }
        else {
          local_14c = (byte *)ft_mem_alloc(uVar14,local_1a8 + 1,&local_1ac);
          uVar9 = local_1ac;
          if (local_1ac != 0) goto LAB_0002aec6;
          local_148 = local_1a8;
        }
        local_1a8 = local_148;
        if ((((pbVar7 + 3 < pbVar11) &&
             ((*pbVar7 - 0x30 < 10 || ((*pbVar7 & 0xffffffdf) - 0x41 < 6)))) &&
            ((pbVar7[1] - 0x30 < 10 || ((pbVar7[1] & 0xffffffdf) - 0x41 < 6)))) &&
           (((pbVar7[2] - 0x30 < 10 || ((pbVar7[2] & 0xffffffdf) - 0x41 < 6)) &&
            ((pbVar7[3] - 0x30 < 10 || ((pbVar7[3] & 0xffffffdf) - 0x41 < 6)))))) {
          local_1a0 = pbVar7;
          (**(code **)(*(int *)(iVar6 + 4) + 0x18))(&local_1a0,local_14c,local_148,&local_1a4,0);
          local_148 = local_1a4;
          local_14c[local_1a4] = 0;
        }
        else {
          memmove(local_14c,pbVar7,local_148);
        }
        goto LAB_0002b174;
      }
      break;
    }
  }
LAB_0002b36a:
  uVar9 = 3;
LAB_0002aec6:
  local_1b0 = uVar9;
LAB_0002aeca:
  if (local_10c != (code *)0x0) {
    (*local_10c)(auStack_13c);
  }
  if (local_a0 != (code *)0x0) {
    (*local_a0)(local_d0);
  }
  if (local_d4 != (code *)0x0) {
    (*local_d4)(local_104);
  }
  if (local_6c != (code *)0x0) {
    (*local_6c)(auStack_9c);
  }
  if (local_34 != (code *)0x0) {
    (*local_34)(local_64);
  }
  ft_mem_free(local_190,local_14c);
  local_14c = (byte *)0x0;
  if (local_144._1_1_ == '\0') {
    ft_mem_free(local_190,local_154);
    local_154 = (byte *)0x0;
  }
  (*local_188)(&local_1a0);
  return local_1b0;
}
