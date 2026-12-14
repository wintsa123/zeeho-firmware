// 功能：实现 xmlSchemaGetCanonValue：查询、读取或获取所需数据；调用 xmlStrdup、FUN_000a2088、snprintf、memmove、memset，使用字符串 "%lu"，并访问全局量 LAB_000a438a，按多分支选择处理路径。
// 名称：xmlSchemaGetCanonValue
// 地址：0xa6e2c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlSchemaGetCanonValue(undefined4 *param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  char *pcVar3;
  ulong *puVar4;
  char *param0;
  undefined4 uVar5;
  ulong param7;
  size_t sVar6;
  char *pcVar7;
  uint uVar8;
  char *pcVar9;
  ulong uVar10;
  char *pcVar11;
  int iVar12;
  ulong uVar13;
  char *pcVar14;
  ulong param6;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint in_fpscr;
  double dVar18;
  double dVar19;
  double dVar20;
  ulonglong uVar21;
  ulong local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  uint local_94;

  if (param_1 == (undefined4 *)0x0 || param_2 == (undefined4 *)0x0) {
    return -1;
  }
  uVar5 = *param_1;
  *param_2 = 0;
  switch(uVar5) {
  case 1:
    puVar4 = (ulong *)param_1[2];
    if (puVar4 == (ulong *)0x0) {
LAB_000a438a:
      pcVar3 = (char *)xmlStrdup("");
      *param_2 = pcVar3;
      break;
    }
    goto LAB_000a414c;
  case 2:
    if (param_1[2] == 0) goto LAB_000a438a;
    pcVar3 = (char *)FUN_000a2088();
    *param_2 = pcVar3;
    goto joined_r0x000a403c;
  case 3:
    pcVar9 = (char *)(uint)*(byte *)((int)param_1 + 0x19);
    if ((pcVar9 == (char *)0x1) && (param_1[2] == 0)) {
      pcVar3 = (char *)xmlStrdup(&DAT_000d9e2c);
      *param_2 = pcVar3;
      break;
    }
    uVar10 = param_1[2];
    uStack_a0 = param_1[3];
    uStack_9c = param_1[4];
    uStack_98 = param_1[5];
    pcVar11 = (char *)(uint)(*(byte *)(param_1 + 6) >> 1);
    uVar16 = param_1[6];
    uVar15 = param_1[3];
    uVar13 = param_1[4];
    if ((uVar16 & 1) == 0) {
      pcVar14 = pcVar9 + 2;
    }
    else {
      pcVar14 = pcVar9 + 3;
    }
    local_94 = CONCAT31((int3)(uVar16 >> 8),(byte)uVar16 & 1 | (*(byte *)(param_1 + 6) >> 1) << 1);
    if ((pcVar11 == (char *)0x0) || (pcVar9 == pcVar11)) {
      pcVar14 = pcVar14 + 1;
    }
    local_a4 = uVar10;
    pcVar3 = (char *)(*xmlMalloc)(pcVar14);
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    if ((uVar16 & 1) == 0) {
      pcVar7 = pcVar3;
    }
    else {
      *pcVar3 = '-';
      pcVar7 = pcVar3 + 1;
    }
    param0 = pcVar7;
    if (pcVar9 == pcVar11) {
      param0 = pcVar7 + 2;
      *pcVar7 = '0';
      pcVar7[1] = '.';
    }
    if (uVar13 == 0) {
      if (uVar15 == 0) {
        snprintf(param0,(int)pcVar14 - ((int)param0 - (int)pcVar3),"%lu",uVar10);
      }
      else {
        snprintf(param0,(int)pcVar14 - ((int)param0 - (int)pcVar3),"%lu%lu",uVar15,uVar10);
      }
    }
    else {
      snprintf(param0,(int)pcVar14 - ((int)param0 - (int)pcVar3),"%lu%lu%lu",uVar13,uVar15,uVar10);
    }
    if (pcVar11 == (char *)0x0) {
      pcVar14 = pcVar14 + -1;
      pcVar3[(int)pcVar14] = '\0';
      (pcVar3 + (int)pcVar14)[-1] = '0';
      (pcVar3 + (int)pcVar14)[-2] = '.';
    }
    else if (pcVar9 == pcVar11) {
      pcVar14 = (char *)0x0;
      cVar1 = *param0;
      pcVar11 = param0;
      while (cVar1 != '\0') {
        pcVar14 = pcVar11 + (1 - (int)param0);
        pcVar11 = pcVar11 + 1;
        cVar1 = *pcVar11;
      }
      if (pcVar14 < pcVar9) {
        memmove(param0 + ((int)pcVar9 - (int)pcVar14),param0,(size_t)(pcVar14 + 1));
        memset(param0,0x30,(int)pcVar9 - (int)pcVar14);
      }
    }
    else {
      iVar12 = (int)pcVar9 - (int)pcVar11;
      memmove(param0 + iVar12 + 1,param0 + iVar12,(size_t)(pcVar11 + 1));
      param0[iVar12] = '.';
    }
    goto LAB_000a4152;
  case 4:
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      iVar12 = FUN_000a2da0(0);
      if (iVar12 == 0) {
        return -1;
      }
      snprintf((char *)&local_a4,0x1e,"%02u:%02u:%02.14gZ",(*(byte *)(iVar12 + 0xd) & 0x3f) >> 1,
               (*(uint *)(iVar12 + 0xc) & 0xfffff) >> 0xe,*(double *)(iVar12 + 0x10));
      xmlSchemaFreeValue(iVar12);
    }
    else {
      snprintf((char *)&local_a4,0x1e,"%02u:%02u:%02.14g",
               (*(byte *)((int)param_1 + 0xd) & 0x3f) >> 1,(param_1[3] & 0xfffff) >> 0xe,
               *(double *)(param_1 + 4));
    }
    goto LAB_000a414a;
  case 5:
    pcVar3 = (char *)(*xmlMalloc)(6);
    *param_2 = pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    snprintf(pcVar3,6,"---%02u",(*(ushort *)(param_1 + 3) & 0x1ff) >> 4);
    pcVar3 = (char *)*param_2;
    break;
  case 6:
    pcVar3 = (char *)(*xmlMalloc)(6);
    *param_2 = pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    snprintf(pcVar3,6,"--%02u",*(byte *)(param_1 + 3) & 0xf);
    pcVar3 = (char *)*param_2;
    break;
  case 7:
    pcVar3 = (char *)(*xmlMalloc)(8);
    *param_2 = pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    snprintf(pcVar3,8,"--%02u-%02u",*(byte *)(param_1 + 3) & 0xf,
             (*(ushort *)(param_1 + 3) & 0x1ff) >> 4);
    goto LAB_000a40c6;
  case 8:
    snprintf((char *)&local_a4,0x1e,"%04ld",param_1[2]);
    pcVar3 = (char *)xmlStrdup(&local_a4);
    *param_2 = pcVar3;
    break;
  case 9:
    iVar12 = param_1[2];
    if (iVar12 < 0) {
      iVar12 = -iVar12;
      pcVar3 = "-%04ld-%02u";
    }
    else {
      pcVar3 = "%04ld-%02u";
    }
    snprintf((char *)&local_a4,0x23,pcVar3,iVar12,*(byte *)(param_1 + 3) & 0xf);
    goto LAB_000a414a;
  case 10:
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      iVar12 = FUN_000a2da0(0);
      if (iVar12 == 0) {
        return -1;
      }
      uVar21 = CONCAT44((*(ushort *)(iVar12 + 0xc) & 0x1ff) >> 4,(uint)*(byte *)(iVar12 + 0xc)) &
               0xffffffff0000000f;
      snprintf((char *)&local_a4,0x1e,"%04ld:%02u:%02uZ",*(long *)(iVar12 + 8),(uint)uVar21,
               (uint)(uVar21 >> 0x20));
      xmlSchemaFreeValue(iVar12);
    }
    else {
      uVar21 = CONCAT44((*(ushort *)(param_1 + 3) & 0x1ff) >> 4,(uint)*(byte *)(param_1 + 3)) &
               0xffffffff0000000f;
      snprintf((char *)&local_a4,0x1e,"%04ld:%02u:%02u",param_1[2],(uint)uVar21,
               (uint)(uVar21 >> 0x20));
    }
    goto LAB_000a414a;
  case 0xb:
    if ((int)((uint)*(byte *)(param_1 + 6) << 0x1f) < 0) {
      iVar12 = FUN_000a2da0(0);
      if (iVar12 == 0) {
        return -1;
      }
      snprintf((char *)&local_a4,0x32,"%04ld:%02u:%02uT%02u:%02u:%02.14gZ",
               *(undefined4 *)(iVar12 + 8),*(byte *)(iVar12 + 0xc) & 0xf,
               (*(ushort *)(iVar12 + 0xc) & 0x1ff) >> 4,(*(byte *)(iVar12 + 0xd) & 0x3f) >> 1,
               (*(uint *)(iVar12 + 0xc) & 0xfffff) >> 0xe,*(undefined4 *)(iVar12 + 0x10),
               *(undefined4 *)(iVar12 + 0x14));
      xmlSchemaFreeValue(iVar12);
    }
    else {
      snprintf((char *)&local_a4,0x32,"%04ld:%02u:%02uT%02u:%02u:%02.14g",param_1[2],
               *(byte *)(param_1 + 3) & 0xf,(*(ushort *)(param_1 + 3) & 0x1ff) >> 4,
               (*(byte *)((int)param_1 + 0xd) & 0x3f) >> 1,(param_1[3] & 0xfffff) >> 0xe,param_1[4],
               param_1[5]);
    }
    goto LAB_000a414a;
  case 0xc:
    uVar8 = param_1[2];
    iVar12 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
    dVar20 = (double)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
    dVar20 = trunc(dVar20 / 12.0);
    dVar19 = *(double *)(param_1 + 4);
    dVar18 = ABS(dVar19);
    uVar10 = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
    uVar15 = iVar12 + uVar10 * -0xc;
    dVar20 = trunc(dVar18 / 86400.0);
    uVar13 = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
    dVar20 = (double)VectorUnsignedToFloat(uVar13 * 0x15180,(byte)(in_fpscr >> 0x16) & 3);
    dVar18 = dVar18 - dVar20;
    uVar16 = in_fpscr & 0xfffffff | (uint)(dVar18 < 0.0) << 0x1f | (uint)(dVar18 == 0.0) << 0x1e;
    uVar17 = uVar16 | (uint)NAN(dVar18) << 0x1c;
    bVar2 = (byte)(uVar16 >> 0x18);
    if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
      param7 = 0;
      dVar18 = 0.0;
      param6 = 0;
    }
    else {
      dVar20 = floor(dVar18 / 3600.0);
      param6 = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
      dVar20 = (double)VectorUnsignedToFloat(param6 * 0xe10,(byte)(uVar17 >> 0x16) & 3);
      dVar18 = dVar18 - dVar20;
      uVar16 = uVar17 & 0xfffffff | (uint)(dVar18 < 0.0) << 0x1f | (uint)(dVar18 == 0.0) << 0x1e;
      uVar17 = uVar16 | (uint)NAN(dVar18) << 0x1c;
      bVar2 = (byte)(uVar16 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar17 >> 0x1c) & 1)) {
        dVar18 = 0.0;
        param7 = 0;
      }
      else {
        dVar20 = floor(dVar18 / 60.0);
        param7 = (uint)(0.0 < dVar20) * (int)(longlong)dVar20;
        dVar20 = (double)VectorUnsignedToFloat(param7 * 0x3c,(byte)(uVar17 >> 0x16) & 3);
        dVar18 = dVar18 - dVar20;
      }
    }
    if (((int)uVar8 < 0) || (dVar19 < 0.0)) {
      snprintf((char *)&local_a4,100,"P%luY%luM%luDT%luH%luM%.14gS",uVar10,uVar15,uVar13,param6,
               param7,dVar18);
    }
    else {
      snprintf((char *)&local_a4,100,"-P%luY%luM%luDT%luH%luM%.14gS",uVar10,uVar15,uVar13,param6,
               param7,dVar18);
    }
    goto LAB_000a414a;
  case 0xd:
    sVar6 = 0x1e;
    dVar20 = (double)(float)param_1[2];
    goto override_prt_a42b8_2c15468f;
  case 0xe:
    dVar20 = *(double *)(param_1 + 2);
    sVar6 = 0x28;
override_prt_a42b8_2c15468f:
    snprintf((char *)&local_a4,sVar6,"%01.14e",dVar20);
LAB_000a414a:
    puVar4 = &local_a4;
LAB_000a414c:
    pcVar3 = (char *)xmlStrdup(puVar4);
LAB_000a4152:
    *param_2 = pcVar3;
    break;
  case 0xf:
    if (param_1[2] == 0) {
      pcVar3 = (char *)xmlStrdup("false");
      *param_2 = pcVar3;
    }
    else {
      pcVar3 = (char *)xmlStrdup(&DAT_000cfd98);
      *param_2 = pcVar3;
    }
    break;
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x1a:
  case 0x1c:
  case 0x1d:
    if (param_1[2] == 0) {
      return -1;
    }
    pcVar3 = (char *)FUN_000a20cc();
    *param_2 = pcVar3;
joined_r0x000a403c:
    if (pcVar3 == (char *)0x0) {
switchD_000a3fd0_caseD_2a:
      pcVar3 = (char *)xmlStrdup(param_1[2]);
      *param_2 = pcVar3;
    }
    break;
  default:
    uVar5 = xmlStrdup(&DAT_000c8264);
    *param_2 = uVar5;
    return 1;
  case 0x15:
    if (param_1[3] == 0) {
      uVar5 = xmlStrdup(param_1[2]);
      *param_2 = uVar5;
      return 0;
    }
    uVar5 = xmlStrdup(&DAT_000d2fb4);
    *param_2 = uVar5;
    uVar5 = xmlStrcat(uVar5,param_1[3]);
    *param_2 = uVar5;
    uVar5 = xmlStrcat(uVar5,&DAT_000d2fb8);
    *param_2 = uVar5;
    pcVar3 = (char *)xmlStrcat(uVar5,param_1[3]);
    *param_2 = pcVar3;
    break;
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
  case 0x2a:
    uVar16 = (uint)*(byte *)((int)param_1 + 0x19);
    if ((uVar16 == 1) && (param_1[2] == 0)) {
      pcVar3 = (char *)xmlStrdup(&DAT_000cfdc4);
      *param_2 = pcVar3;
      break;
    }
    uVar13 = param_1[2];
    local_a4 = param_1[2];
    uStack_a0 = param_1[3];
    uStack_9c = param_1[4];
    uStack_98 = param_1[5];
    uVar10 = param_1[3];
    uVar15 = param_1[4];
    local_94 = param_1[6];
    uVar8 = local_94 & 1;
    if (uVar8 == 0) {
      sVar6 = uVar16 + 1;
    }
    else {
      sVar6 = uVar16 + 2;
    }
    pcVar3 = (char *)(*xmlMalloc)(sVar6);
    *param_2 = pcVar3;
    if (pcVar3 == (char *)0x0) {
      return -1;
    }
    if (uVar15 == 0) {
      if (uVar10 == 0) {
        if (uVar8 == 0) {
          snprintf(pcVar3,sVar6,"%lu",uVar13);
        }
        else {
          snprintf(pcVar3,sVar6,"-%lu",uVar13);
        }
      }
      else if (uVar8 == 0) {
        snprintf(pcVar3,sVar6,"%lu%lu",uVar10,uVar13);
      }
      else {
        snprintf(pcVar3,sVar6,"-%lu%lu",uVar10,uVar13);
      }
    }
    else if (uVar8 == 0) {
      snprintf(pcVar3,sVar6,"%lu%lu%lu",uVar15,uVar10,uVar13);
    }
    else {
      snprintf(pcVar3,sVar6,"-%lu%lu%lu",uVar15);
    }
LAB_000a40c6:
    pcVar3 = (char *)*param_2;
    break;
  case 0x2b:
  case 0x2c:
    goto switchD_000a3fd0_caseD_2a;
  }
  return -(uint)(pcVar3 == (char *)0x0);
}
