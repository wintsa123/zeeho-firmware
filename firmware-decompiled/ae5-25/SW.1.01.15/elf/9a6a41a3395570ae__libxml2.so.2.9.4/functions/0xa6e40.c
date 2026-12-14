// 功能：实现 xmlSchemaGetCanonValueWhtsp：查询、读取或获取所需数据；调用 xmlStrdup、FUN_000a20cc、FUN_000a2088、snprintf、memmove，使用字符串 "%lu"，并访问全局量 LAB_000a6e94，按多分支选择处理路径。
// 名称：xmlSchemaGetCanonValueWhtsp
// 地址：0xa6e40
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSchemaGetCanonValueWhtsp(int *param_1,int *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  int *piVar4;
  char *__s;
  int iVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint in_fpscr;
  double dVar18;
  double dVar19;
  double dVar20;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;

  if (param_2 == (int *)0x0 || param_1 == (int *)0x0) {
    return -1;
  }
  if (2 < param_3 - 1U) {
    return -1;
  }
  iVar6 = *param_1;
  *param_2 = 0;
  if (iVar6 == 1) {
    iVar6 = param_1[2];
    if (iVar6 == 0) {
      iVar6 = xmlStrdup("");
      *param_2 = iVar6;
    }
    else if (param_3 == 3) {
      iVar6 = FUN_000a20cc();
      *param_2 = iVar6;
    }
    else {
      if (param_3 != 2) goto LAB_000a6e94;
      iVar6 = FUN_000a2088();
      *param_2 = iVar6;
    }
joined_r0x000a6ee0:
    if (iVar6 != 0) {
      return 0;
    }
    iVar6 = param_1[2];
LAB_000a6e94:
    iVar6 = xmlStrdup(iVar6);
    *param_2 = iVar6;
    return 0;
  }
  if (iVar6 == 2) {
    if (param_1[2] == 0) {
      iVar6 = xmlStrdup("");
      *param_2 = iVar6;
      return 0;
    }
    if (param_3 == 3) {
      iVar6 = FUN_000a20cc(param_1[2]);
      *param_2 = iVar6;
    }
    else {
      iVar6 = FUN_000a2088();
      *param_2 = iVar6;
    }
    goto joined_r0x000a6ee0;
  }
  iVar6 = *param_1;
  *param_2 = 0;
  switch(iVar6 + -1) {
  case 0:
    piVar4 = (int *)param_1[2];
    if (piVar4 == (int *)0x0) {
LAB_000a438a:
      pcVar3 = (char *)xmlStrdup("");
      *param_2 = (int)pcVar3;
      break;
    }
    goto LAB_000a414c;
  case 1:
    if (param_1[2] == 0) goto LAB_000a438a;
    pcVar3 = (char *)FUN_000a2088();
    *param_2 = (int)pcVar3;
    goto joined_r0x000a403c;
  case 2:
    pcVar10 = (char *)(uint)*(byte *)((int)param_1 + 0x19);
    if ((pcVar10 == (char *)0x1) && (param_1[2] == 0)) {
      pcVar3 = (char *)xmlStrdup(&DAT_000d9e2c);
      *param_2 = (int)pcVar3;
      break;
    }
    iVar6 = param_1[2];
    iStack_a0 = param_1[3];
    iStack_9c = param_1[4];
    iStack_98 = param_1[5];
    pcVar11 = (char *)(uint)(*(byte *)(param_1 + 6) >> 1);
    uVar16 = param_1[6];
    iVar15 = param_1[3];
    iVar12 = param_1[4];
    if ((uVar16 & 1) == 0) {
      pcVar13 = pcVar10 + 2;
    }
    else {
      pcVar13 = pcVar10 + 3;
    }
    uStack_94 = CONCAT31((int3)(uVar16 >> 8),(byte)uVar16 & 1 | (*(byte *)(param_1 + 6) >> 1) << 1);
    if ((pcVar11 == (char *)0x0) || (pcVar10 == pcVar11)) {
      pcVar13 = pcVar13 + 1;
    }
    iStack_a4 = iVar6;
    pcVar3 = (char *)(*xmlMalloc)(pcVar13);
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    if ((uVar16 & 1) == 0) {
      pcVar8 = pcVar3;
    }
    else {
      *pcVar3 = '-';
      pcVar8 = pcVar3 + 1;
    }
    __s = pcVar8;
    if (pcVar10 == pcVar11) {
      __s = pcVar8 + 2;
      *pcVar8 = '0';
      pcVar8[1] = '.';
    }
    if (iVar12 == 0) {
      if (iVar15 == 0) {
        snprintf(__s,(int)pcVar13 - ((int)__s - (int)pcVar3),"%lu",iVar6);
      }
      else {
        snprintf(__s,(int)pcVar13 - ((int)__s - (int)pcVar3),"%lu%lu",iVar15,iVar6);
      }
    }
    else {
      snprintf(__s,(int)pcVar13 - ((int)__s - (int)pcVar3),"%lu%lu%lu",iVar12,iVar15,iVar6);
    }
    if (pcVar11 == (char *)0x0) {
      pcVar13 = pcVar13 + -1;
      pcVar3[(int)pcVar13] = '\0';
      (pcVar3 + (int)pcVar13)[-1] = '0';
      (pcVar3 + (int)pcVar13)[-2] = '.';
    }
    else if (pcVar10 == pcVar11) {
      pcVar13 = (char *)0x0;
      cVar1 = *__s;
      pcVar11 = __s;
      while (cVar1 != '\0') {
        pcVar13 = pcVar11 + (1 - (int)__s);
        pcVar11 = pcVar11 + 1;
        cVar1 = *pcVar11;
      }
      if (pcVar13 < pcVar10) {
        memmove(__s + ((int)pcVar10 - (int)pcVar13),__s,(size_t)(pcVar13 + 1));
        memset(__s,0x30,(int)pcVar10 - (int)pcVar13);
      }
    }
    else {
      iVar6 = (int)pcVar10 - (int)pcVar11;
      memmove(__s + iVar6 + 1,__s + iVar6,(size_t)(pcVar11 + 1));
      __s[iVar6] = '.';
    }
    goto LAB_000a4152;
  case 3:
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      iVar6 = FUN_000a2da0(0);
      if (iVar6 == 0) {
        return -1;
      }
      snprintf((char *)&iStack_a4,0x1e,"%02u:%02u:%02.14gZ",(*(byte *)(iVar6 + 0xd) & 0x3f) >> 1,
               (*(uint *)(iVar6 + 0xc) & 0xfffff) >> 0xe);
      xmlSchemaFreeValue(iVar6);
    }
    else {
      snprintf((char *)&iStack_a4,0x1e,"%02u:%02u:%02.14g",
               (*(byte *)((int)param_1 + 0xd) & 0x3f) >> 1,(param_1[3] & 0xfffffU) >> 0xe);
    }
    goto LAB_000a414a;
  case 4:
    pcVar3 = (char *)(*xmlMalloc)(6);
    *param_2 = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    snprintf(pcVar3,6,"---%02u",(*(ushort *)(param_1 + 3) & 0x1ff) >> 4);
    pcVar3 = (char *)*param_2;
    break;
  case 5:
    pcVar3 = (char *)(*xmlMalloc)(6);
    *param_2 = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    snprintf(pcVar3,6,"--%02u",*(byte *)(param_1 + 3) & 0xf);
    pcVar3 = (char *)*param_2;
    break;
  case 6:
    pcVar3 = (char *)(*xmlMalloc)(8);
    *param_2 = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    snprintf(pcVar3,8,"--%02u-%02u",*(byte *)(param_1 + 3) & 0xf,
             (*(ushort *)(param_1 + 3) & 0x1ff) >> 4);
    goto LAB_000a40c6;
  case 7:
    snprintf((char *)&iStack_a4,0x1e,"%04ld",param_1[2]);
    pcVar3 = (char *)xmlStrdup(&iStack_a4);
    *param_2 = (int)pcVar3;
    break;
  case 8:
    iVar6 = param_1[2];
    if (iVar6 < 0) {
      iVar6 = -iVar6;
      pcVar3 = "-%04ld-%02u";
    }
    else {
      pcVar3 = "%04ld-%02u";
    }
    snprintf((char *)&iStack_a4,0x23,pcVar3,iVar6,*(byte *)(param_1 + 3) & 0xf);
    goto LAB_000a414a;
  case 9:
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      iVar6 = FUN_000a2da0(0);
      if (iVar6 == 0) {
        return -1;
      }
      snprintf((char *)&iStack_a4,0x1e,"%04ld:%02u:%02uZ",*(undefined4 *)(iVar6 + 8),
               *(byte *)(iVar6 + 0xc) & 0xf,(*(ushort *)(iVar6 + 0xc) & 0x1ff) >> 4);
      xmlSchemaFreeValue(iVar6);
    }
    else {
      snprintf((char *)&iStack_a4,0x1e,"%04ld:%02u:%02u",param_1[2],*(byte *)(param_1 + 3) & 0xf,
               (*(ushort *)(param_1 + 3) & 0x1ff) >> 4);
    }
    goto LAB_000a414a;
  case 10:
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      iVar6 = FUN_000a2da0(0);
      if (iVar6 == 0) {
        return -1;
      }
      snprintf((char *)&iStack_a4,0x32,"%04ld:%02u:%02uT%02u:%02u:%02.14gZ",
               *(undefined4 *)(iVar6 + 8),*(byte *)(iVar6 + 0xc) & 0xf,
               (*(ushort *)(iVar6 + 0xc) & 0x1ff) >> 4,(*(byte *)(iVar6 + 0xd) & 0x3f) >> 1,
               (*(uint *)(iVar6 + 0xc) & 0xfffff) >> 0xe,*(undefined4 *)(iVar6 + 0x10),
               *(undefined4 *)(iVar6 + 0x14));
      xmlSchemaFreeValue(iVar6);
    }
    else {
      snprintf((char *)&iStack_a4,0x32,"%04ld:%02u:%02uT%02u:%02u:%02.14g",param_1[2],
               *(byte *)(param_1 + 3) & 0xf,(*(ushort *)(param_1 + 3) & 0x1ff) >> 4,
               (*(byte *)((int)param_1 + 0xd) & 0x3f) >> 1,(param_1[3] & 0xfffffU) >> 0xe,param_1[4]
               ,param_1[5]);
    }
    goto LAB_000a414a;
  case 0xb:
    uVar9 = param_1[2];
    iVar15 = (uVar9 ^ (int)uVar9 >> 0x1f) - ((int)uVar9 >> 0x1f);
    dVar20 = (double)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
    dVar20 = trunc(dVar20 / 12.0);
    dVar19 = *(double *)(param_1 + 4);
    dVar18 = ABS(dVar19);
    iVar6 = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
    iVar15 = iVar15 + iVar6 * -0xc;
    dVar20 = trunc(dVar18 / 86400.0);
    iVar12 = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
    dVar20 = (double)VectorUnsignedToFloat(iVar12 * 0x15180,(byte)(in_fpscr >> 0x16) & 3);
    dVar18 = dVar18 - dVar20;
    uVar16 = in_fpscr & 0xfffffff | (uint)(dVar18 < 0.0) << 0x1f | (uint)(dVar18 == 0.0) << 0x1e;
    uVar17 = uVar16 | (uint)NAN(dVar18) << 0x1c;
    bVar2 = (byte)(uVar16 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
      iVar5 = 0;
      dVar18 = 0.0;
      iVar14 = 0;
    }
    else {
      dVar20 = floor(dVar18 / 3600.0);
      iVar14 = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
      dVar20 = (double)VectorUnsignedToFloat(iVar14 * 0xe10,(byte)(uVar17 >> 0x16) & 3);
      dVar18 = dVar18 - dVar20;
      uVar16 = uVar17 & 0xfffffff | (uint)(dVar18 < 0.0) << 0x1f | (uint)(dVar18 == 0.0) << 0x1e;
      uVar17 = uVar16 | (uint)NAN(dVar18) << 0x1c;
      bVar2 = (byte)(uVar16 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
        dVar18 = 0.0;
        iVar5 = 0;
      }
      else {
        dVar20 = floor(dVar18 / 60.0);
        iVar5 = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
        dVar20 = (double)VectorUnsignedToFloat(iVar5 * 0x3c,(byte)(uVar17 >> 0x16) & 3);
        dVar18 = dVar18 - dVar20;
      }
    }
    if (((int)uVar9 < 0) || (dVar19 < 0.0)) {
      snprintf((char *)&iStack_a4,100,"P%luY%luM%luDT%luH%luM%.14gS",iVar6,iVar15,iVar12,iVar14,
               iVar5,dVar18);
    }
    else {
      snprintf((char *)&iStack_a4,100,"-P%luY%luM%luDT%luH%luM%.14gS",iVar6,iVar15,iVar12,iVar14,
               iVar5,dVar18);
    }
    goto LAB_000a414a;
  case 0xc:
    sVar7 = 0x1e;
    dVar20 = (double)(float)param_1[2];
    goto xmlSchemaGetCanonValue_override_prt_a42b8_2c15468f;
  case 0xd:
    dVar20 = *(double *)(param_1 + 2);
    sVar7 = 0x28;
xmlSchemaGetCanonValue_override_prt_a42b8_2c15468f:
    snprintf((char *)&iStack_a4,sVar7,"%01.14e",iVar6 + -1,dVar20);
LAB_000a414a:
    piVar4 = &iStack_a4;
LAB_000a414c:
    pcVar3 = (char *)xmlStrdup(piVar4);
LAB_000a4152:
    *param_2 = (int)pcVar3;
    break;
  case 0xe:
    if (param_1[2] == 0) {
      pcVar3 = (char *)xmlStrdup("false");
      *param_2 = (int)pcVar3;
    }
    else {
      pcVar3 = (char *)xmlStrdup(&DAT_000cfd98);
      *param_2 = (int)pcVar3;
    }
    break;
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x13:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x19:
  case 0x1b:
  case 0x1c:
    if (param_1[2] == 0) {
      return -1;
    }
    pcVar3 = (char *)FUN_000a20cc();
    *param_2 = (int)pcVar3;
joined_r0x000a403c:
    if (pcVar3 == (char *)0x0) {
switchD_000a3fd0_caseD_2a:
      pcVar3 = (char *)xmlStrdup(param_1[2]);
      *param_2 = (int)pcVar3;
    }
    break;
  default:
    iVar6 = xmlStrdup(&DAT_000c8264);
    *param_2 = iVar6;
    return 1;
  case 0x14:
    if (param_1[3] == 0) {
      iVar6 = xmlStrdup(param_1[2]);
      *param_2 = iVar6;
      return 0;
    }
    iVar6 = xmlStrdup(&DAT_000d2fb4);
    *param_2 = iVar6;
    iVar6 = xmlStrcat(iVar6,param_1[3]);
    *param_2 = iVar6;
    iVar6 = xmlStrcat(iVar6,&DAT_000d2fb8);
    *param_2 = iVar6;
    pcVar3 = (char *)xmlStrcat(iVar6,param_1[3]);
    *param_2 = (int)pcVar3;
    break;
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
    uVar16 = (uint)*(byte *)((int)param_1 + 0x19);
    if ((uVar16 == 1) && (param_1[2] == 0)) {
      pcVar3 = (char *)xmlStrdup(&DAT_000cfdc4);
      *param_2 = (int)pcVar3;
      break;
    }
    iVar12 = param_1[2];
    iStack_a4 = param_1[2];
    iStack_a0 = param_1[3];
    iStack_9c = param_1[4];
    iStack_98 = param_1[5];
    iVar6 = param_1[3];
    iVar15 = param_1[4];
    uStack_94 = param_1[6];
    uVar9 = uStack_94 & 1;
    if (uVar9 == 0) {
      sVar7 = uVar16 + 1;
    }
    else {
      sVar7 = uVar16 + 2;
    }
    pcVar3 = (char *)(*xmlMalloc)(sVar7);
    *param_2 = (int)pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    if (iVar15 == 0) {
      if (iVar6 == 0) {
        if (uVar9 == 0) {
          snprintf(pcVar3,sVar7,"%lu",iVar12);
        }
        else {
          snprintf(pcVar3,sVar7,"-%lu",iVar12);
        }
      }
      else if (uVar9 == 0) {
        snprintf(pcVar3,sVar7,"%lu%lu",iVar6,iVar12);
      }
      else {
        snprintf(pcVar3,sVar7,"-%lu%lu",iVar6,iVar12);
      }
    }
    else if (uVar9 == 0) {
      snprintf(pcVar3,sVar7,"%lu%lu%lu",iVar15,iVar6,iVar12);
    }
    else {
      snprintf(pcVar3,sVar7,"-%lu%lu%lu",iVar15,iVar6,iVar12);
    }
LAB_000a40c6:
    pcVar3 = (char *)*param_2;
    break;
  case 0x2a:
  case 0x2b:
    goto switchD_000a3fd0_caseD_2a;
  }
  return -(uint)(pcVar3 == (char *)0x0);
}
