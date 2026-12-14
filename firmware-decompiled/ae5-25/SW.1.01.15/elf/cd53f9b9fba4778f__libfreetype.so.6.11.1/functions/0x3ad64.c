// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memcmp、FUN_00038d24、ft_mem_alloc、ft_mem_realloc、FUN_00039244，使用字符串 "COMMENT"，并访问全局量 DAT_00044088，按多分支选择处理路径。
// 名称：FUN_0003ad64
// 地址：0x3ad64
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_0003ad64(char *param_1,int param_2,undefined4 param_3,undefined4 *param_4,uint *param_5)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  ushort uVar4;
  int iVar5;
  char *pcVar6;
  void *__src;
  size_t sVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  bool bVar17;
  int local_140;
  int local_13c;
  int local_138 [4];
  int local_128 [65];

  local_13c = 0;
  uVar16 = param_5[8];
  if (uVar16 == 0) {
    iVar5 = memcmp(param_1,"COMMENT",7);
    if (iVar5 == 0) {
      return 0;
    }
    uVar13 = *param_5;
    uVar11 = 0;
  }
  else {
    uVar11 = *(undefined4 *)(&DAT_00044088 + uVar16);
    iVar5 = memcmp(param_1,"COMMENT",7);
    if (iVar5 == 0) {
      if (*(int *)(param_5[9] + 8) == 0) {
        return 0;
      }
      if (param_1[7] == '\0') {
        param_2 = param_2 + -7;
        param_1 = param_1 + 7;
      }
      else {
        param_1 = param_1 + 8;
        param_2 = param_2 + -8;
      }
      iVar5 = FUN_00038d24(uVar16,param_1,param_2);
      return iVar5;
    }
    uVar13 = *param_5;
  }
  if ((uVar13 & 1) == 0) {
    iVar5 = memcmp(param_1,"STARTFONT",9);
    if (iVar5 != 0) {
      return 0xb0;
    }
    uVar13 = param_5[0x880e];
    param_5[8] = 0;
    *param_5 = 1;
    uVar16 = ft_mem_alloc(uVar13,&DAT_000440a4,&local_13c);
    if (local_13c != 0) {
      return local_13c;
    }
    param_5[8] = uVar16;
    *(uint *)(&DAT_00044088 + uVar16) = param_5[0x880e];
    param_5[0x880e] = 0;
    *(undefined4 *)(&DAT_00044098 + uVar16) = 0xf1;
    *(undefined4 *)(&DAT_00044094 + uVar16) = 0x50;
    *(undefined4 *)(&DAT_0004409c + uVar16) = 0;
    local_128[0] = 0;
    uVar11 = ft_mem_realloc(uVar13,4,0,0xf1,0,local_128);
    local_13c = local_128[0];
    *(undefined4 *)(&DAT_000440a0 + uVar16) = uVar11;
    if (local_128[0] != 0) {
      return local_128[0];
    }
    pcVar6 = "ADD_STYLE_NAME";
    puVar15 = &DAT_00074f54;
    iVar5 = 0;
    while( true ) {
      local_13c = FUN_00039244(pcVar6,iVar5,&DAT_00044094 + uVar16,uVar13);
      if (local_13c != 0) {
        return local_13c;
      }
      if (iVar5 + 1 == 0x53) break;
      pcVar6 = (char *)*puVar15;
      local_13c = 0;
      puVar15 = puVar15 + 4;
      iVar5 = iVar5 + 1;
    }
    uVar16 = param_5[8];
    uVar11 = ft_mem_alloc(uVar13,0x10,&local_13c);
    *(undefined4 *)(uVar16 + 0x80) = uVar11;
    if (local_13c != 0) {
      return local_13c;
    }
    puVar15 = *(undefined4 **)(param_5[8] + 0x80);
    local_128[0] = local_13c;
    puVar15[2] = 0;
    *puVar15 = 0x50;
    puVar15[1] = 0xf1;
    uVar11 = ft_mem_realloc(uVar13,4,0,0xf1,0,local_128);
    puVar15[3] = uVar11;
    if (local_128[0] == 0) {
      uVar16 = param_5[8];
      uVar11 = *(undefined4 *)(param_5[9] + 0xc);
      *(undefined4 *)(uVar16 + 0x24) = 0xffffffff;
      *(undefined4 *)(uVar16 + 0x1c) = uVar11;
      return 0;
    }
    return local_128[0];
  }
  iVar5 = memcmp(param_1,"STARTPROPERTIES",0xf);
  if (iVar5 == 0) {
    if (-1 < (int)(uVar13 << 0x1c)) {
      return 0xb3;
    }
    local_13c = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
    if (local_13c != 0) {
      return local_13c;
    }
    uVar13 = param_5[8];
    uVar16 = FUN_000394e0(*(undefined4 *)(param_5[0x880a] + 4));
    *(uint *)(uVar13 + 0x48) = uVar16;
    param_5[1] = uVar16;
    uVar11 = ft_mem_realloc(uVar11,0x10,0,uVar16,0,&local_13c);
    *(undefined4 *)(uVar13 + 0x50) = uVar11;
    if (local_13c == 0) {
      *param_5 = *param_5 | 0x10;
      *param_4 = 0x3a295;
      return 0;
    }
    *(undefined4 *)(param_5[8] + 0x48) = 0;
    return local_13c;
  }
  iVar5 = memcmp(param_1,"FONTBOUNDINGBOX",0xf);
  if (iVar5 == 0) {
    if (-1 < (int)(uVar13 << 0x1d)) {
      return 0xb2;
    }
    local_13c = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
    if (local_13c == 0) {
      uVar16 = param_5[0x880a];
      uVar1 = FUN_00039374(*(undefined4 *)(uVar16 + 4));
      uVar13 = param_5[8];
      uVar11 = *(undefined4 *)(uVar16 + 8);
      *(undefined2 *)(uVar13 + 4) = uVar1;
      sVar2 = FUN_00039374(uVar11);
      uVar11 = *(undefined4 *)(uVar16 + 0xc);
      *(short *)(uVar13 + 6) = sVar2;
      uVar1 = FUN_00039374(uVar11);
      uVar11 = *(undefined4 *)(uVar16 + 0x10);
      *(undefined2 *)(uVar13 + 8) = uVar1;
      sVar3 = FUN_00039374(uVar11);
      uVar16 = *param_5;
      *(short *)(uVar13 + 10) = sVar3;
      *(short *)(uVar13 + 0xc) = sVar2 + sVar3;
      *(short *)(uVar13 + 0xe) = -sVar3;
      *param_5 = uVar16 | 8;
      return 0;
    }
    return local_13c;
  }
  if (*param_1 == 'F') {
    if (((param_1[1] == 'O') && (param_1[2] == 'N')) && (param_1[3] == 'T')) {
      local_13c = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
      if (local_13c != 0) {
        return local_13c;
      }
      uVar8 = FUN_0003a264(param_5 + 0x880a);
      __src = (void *)FUN_0003a1f8(uVar8,&local_140);
      if (__src == (void *)0x0) {
        return 3;
      }
      ft_mem_free(uVar11,*(undefined4 *)param_5[8]);
      puVar15 = (undefined4 *)param_5[8];
      *puVar15 = 0;
      uVar11 = ft_mem_realloc(uVar11,1,0,local_140 + 1,0,&local_13c);
      *puVar15 = uVar11;
      if (local_13c != 0) {
        return local_13c;
      }
      memcpy(*(void **)param_5[8],__src,local_140 + 1);
      puVar15 = (undefined4 *)param_5[8];
      if (((puVar15 != (undefined4 *)0x0) && (pcVar6 = (char *)*puVar15, pcVar6 != (char *)0x0)) &&
         (*pcVar6 != '\0')) {
        local_138[0] = 0;
        local_138[3] = puVar15[0x11022];
        local_138[1] = 0;
        local_138[2] = 0;
        puVar15[7] = *(undefined4 *)(param_5[9] + 0xc);
        sVar7 = strlen(pcVar6);
        uVar16 = sVar7 + 1;
        if (uVar16 < 0x100) {
          memcpy(local_128,pcVar6,uVar16);
          iVar5 = FUN_00039010(local_138,&DAT_00052028,local_128,uVar16);
          if (iVar5 != 0) {
            FUN_00038d0c(local_138);
            return iVar5;
          }
          if (local_138[2] == 0xf) {
            switch(**(undefined1 **)(local_138[0] + 0x2c)) {
            case 0x43:
            case 99:
              puVar15[7] = 0x20;
              break;
            case 0x4d:
            case 0x6d:
              puVar15[7] = 0x10;
              break;
            case 0x50:
            case 0x70:
              puVar15[7] = 8;
            }
          }
          FUN_00038d0c(local_138);
          *param_5 = *param_5 | 2;
          return 0;
        }
      }
      return 6;
    }
LAB_0003afb4:
    iVar5 = memcmp(param_1,"CHARS",5);
    if (iVar5 != 0) {
      return 3;
    }
    if (-1 < (int)(uVar13 << 0x1c)) {
      return 0xb3;
    }
    *(int *)(uVar16 + 0x28) = (int)*(short *)(uVar16 + 0xc);
    sprintf((char *)local_128,"%hd");
    local_13c = FUN_0003957c(param_5[8],"FONT_ASCENT",local_128);
    if (local_13c != 0) {
      return local_13c;
    }
    *(int *)(param_5[8] + 0x2c) = (int)*(short *)(param_5[8] + 0xe);
    sprintf((char *)local_128,"%hd");
    iVar5 = FUN_0003957c(param_5[8],"FONT_DESCENT",local_128);
    if (iVar5 == 0) {
      *(undefined2 *)(&DAT_00044084 + param_5[8]) = 1;
      *param_4 = 0x3a525;
      return -1;
    }
    return iVar5;
  }
  if (((*param_1 != 'S') || (param_1[1] != 'I')) || ((param_1[2] != 'Z' || (param_1[3] != 'E'))))
  goto LAB_0003afb4;
  if (-1 < (int)(uVar13 << 0x1e)) {
    return 0xb1;
  }
  local_13c = FUN_00039010(param_5 + 0x880a,&DAT_00051fb0,param_1,param_2);
  if (local_13c != 0) {
    return local_13c;
  }
  uVar13 = param_5[0x880a];
  uVar11 = FUN_000394e0(*(undefined4 *)(uVar13 + 4));
  puVar14 = (undefined *)param_5[8];
  uVar8 = *(undefined4 *)(uVar13 + 8);
  *(undefined4 *)(puVar14 + 0x10) = uVar11;
  uVar11 = FUN_000394e0(uVar8);
  *(undefined4 *)(puVar14 + 0x14) = uVar11;
  uVar11 = FUN_000394e0(*(undefined4 *)(uVar13 + 0xc));
  uVar16 = param_5[0x880c];
  bVar17 = uVar16 != 5;
  if (bVar17) {
    uVar16 = 1;
  }
  *(undefined4 *)(puVar14 + 0x18) = uVar11;
  if (bVar17) {
    puVar14 = &UNK_00044000 + (int)puVar14;
  }
  if (bVar17) {
    *(short *)(puVar14 + 0x86) = (short)uVar16;
    goto LAB_0003b1e2;
  }
  uVar4 = FUN_00039374(*(undefined4 *)(uVar13 + 0x10));
  uVar16 = (uint)uVar4;
  if (uVar16 == 0) {
    uVar13 = 0;
LAB_0003b28c:
    uVar13 = 1 << (uVar13 & 0xff) & 0xffff;
  }
  else {
    uVar9 = 0;
    uVar13 = 0;
    uVar12 = uVar16;
    do {
      uVar10 = uVar9 & 0xffff;
      uVar9 = uVar9 + 1;
      if ((uVar12 & 1) != 0) {
        uVar13 = uVar10;
      }
      uVar12 = uVar12 >> 1;
    } while (uVar12 != 0);
    if (uVar13 < 4) goto LAB_0003b28c;
    uVar13 = 8;
  }
  if (uVar16 == uVar13) {
    *(ushort *)(&DAT_00044086 + (int)puVar14) = uVar4;
  }
  else {
    *(short *)(&DAT_00044086 + (int)puVar14) = (short)(uVar13 << 1);
  }
LAB_0003b1e2:
  *param_5 = *param_5 | 4;
  return 0;
}
