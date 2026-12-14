// 功能：实现 getttyent：处理相关业务逻辑；调用 setttyent、coprocessor_movefromRt、fgets_unlocked、strchr、FUN_41e052a8，使用字符串 "secure"，并访问全局量 DAT_41e63364，根据条件分支处理。
// 名称：getttyent
// 地址：0x41e053b0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 * getttyent(void)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  byte *pbVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  FILE *pFVar8;
  uint uVar9;
  int iVar10;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((DAT_41e63364 != (FILE *)0x0) || (iVar10 = setttyent(), iVar10 != 0)) {
    iVar10 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    pFVar8 = DAT_41e63364;
LAB_41e053d4:
    pcVar3 = fgets_unlocked((char *)&DAT_41e63368,100,pFVar8);
    if (pcVar3 != (char *)0x0) {
      while (pcVar3 = strchr((char *)&DAT_41e63368,10), pcVar3 != (char *)0x0) {
        pbVar4 = &DAT_41e63368;
        uVar9 = (uint)DAT_41e63368;
        uVar2 = *(ushort *)(*(int *)((undefined *)0x14 + iVar10) + uVar9 * 2);
        while ((int)((uint)uVar2 << 0x12) < 0) {
          pbVar4 = pbVar4 + 1;
          uVar9 = (uint)*pbVar4;
          uVar2 = *(ushort *)(*(int *)((undefined *)0x14 + iVar10) + uVar9 * 2);
        }
        if (uVar9 != 0 && uVar9 != 0x23) {
          DAT_41e63360 = '\0';
          DAT_41e633cc = pbVar4;
          pcVar3 = (char *)FUN_41e052a8();
          if (*pcVar3 == '\0') {
            DAT_41e633d0 = (char *)0x0;
            DAT_41e633d4 = (char *)0x0;
          }
          else {
            DAT_41e633d0 = pcVar3;
            pcVar3 = (char *)FUN_41e052a8();
            if (*pcVar3 == '\0') {
              DAT_41e633d4 = (char *)0x0;
            }
            else {
              DAT_41e633d4 = pcVar3;
              pcVar3 = (char *)FUN_41e052a8();
            }
          }
          DAT_41e633d8 = 0;
          DAT_41e633dc = (char *)0x0;
          cVar1 = *pcVar3;
          goto joined_r0x41e05492;
        }
        pcVar3 = fgets_unlocked((char *)&DAT_41e63368,100,DAT_41e63364);
        if (pcVar3 == (char *)0x0) {
          return (undefined4 *)0x0;
        }
      }
      pcVar5 = DAT_41e63364->_IO_read_end;
      pFVar8 = DAT_41e63364;
      pcVar3 = DAT_41e63364->_IO_read_ptr;
      if (pcVar5 <= DAT_41e63364->_IO_read_ptr) goto LAB_41e05444;
      while( true ) {
        pcVar7 = pcVar3 + 1;
        pFVar8->_IO_read_ptr = pcVar7;
        if (*pcVar3 == '\n') break;
        while (pcVar3 = pcVar7, pcVar5 <= pcVar7) {
LAB_41e05444:
          iVar6 = __uflow(pFVar8);
          pFVar8 = DAT_41e63364;
          if (iVar6 == -1 || iVar6 == 10) goto LAB_41e053d4;
          pcVar7 = DAT_41e63364->_IO_read_ptr;
          pcVar5 = DAT_41e63364->_IO_read_end;
        }
      }
      goto LAB_41e053d4;
    }
  }
  return (undefined4 *)0x0;
joined_r0x41e05492:
  pcVar5 = pcVar3;
  if (cVar1 == '\0') goto LAB_41e0551a;
  if ((((*pcVar3 == 'o') && (pcVar3[1] == 'f')) && (pcVar3[2] == 'f')) &&
     ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar10) + (uint)(byte)pcVar3[3] * 2) <<
           0x12) < 0)) {
    DAT_41e633d8 = DAT_41e633d8 & 0xfffffffe;
  }
  else {
    if (((*pcVar3 == 'o') && (pcVar3[1] == 'n')) &&
       ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar10) + (uint)(byte)pcVar3[2] * 2) <<
             0x12) < 0)) {
      DAT_41e633d8 = DAT_41e633d8 | 1;
      pcVar3 = (char *)FUN_41e052a8(pcVar3);
      cVar1 = *pcVar3;
      goto joined_r0x41e05492;
    }
    iVar6 = strncmp(pcVar3,"secure",6);
    if ((iVar6 == 0) &&
       ((int)((uint)*(ushort *)(*(int *)((undefined *)0x14 + iVar10) + (uint)(byte)pcVar3[6] * 2) <<
             0x12) < 0)) {
      DAT_41e633d8 = DAT_41e633d8 | 2;
      goto LAB_41e054d0;
    }
    iVar6 = strncmp(pcVar3,"window",6);
    if ((iVar6 != 0) || (pcVar3[6] != '=')) {
      if (!(cVar1 == '#' || DAT_41e63360 == '#')) goto LAB_41e05524;
      goto LAB_41e055b0;
    }
    DAT_41e633dc = strchr(pcVar3,0x3d);
    if (DAT_41e633dc != (char *)0x0) {
      DAT_41e633dc = DAT_41e633dc + 1;
    }
  }
LAB_41e054d0:
  pcVar3 = (char *)FUN_41e052a8(pcVar3);
  cVar1 = *pcVar3;
  goto joined_r0x41e05492;
LAB_41e0551a:
  if (DAT_41e63360 == '#') {
LAB_41e055b0:
    do {
      cVar1 = pcVar3[1];
      pcVar5 = pcVar3 + 1;
      if (cVar1 != '\t' && cVar1 != ' ') break;
      pcVar3 = pcVar3 + 2;
      pcVar5 = pcVar3;
    } while (*pcVar3 == '\t' || *pcVar3 == ' ');
  }
LAB_41e05524:
  DAT_41e633e0 = (char *)0x0;
  if (*pcVar5 != '\0') {
    DAT_41e633e0 = pcVar5;
  }
  pcVar3 = strchr(pcVar5,10);
  if (pcVar3 == (char *)0x0) {
    return &DAT_41e633cc;
  }
  *pcVar3 = '\0';
  return &DAT_41e633cc;
}
