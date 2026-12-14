// 功能：实现 _nss_files_parse_netent：解析输入并执行相应处理流程；调用 strlen、strpbrk、__ctype_b_loc、strchr、__stpcpy，使用字符串 "# "，并访问全局量 LAB_0001345c，根据条件分支处理。
// 名称：_nss_files_parse_netent
// 地址：0x1325c
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_files_parse_netent
          (byte *param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 *param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  ushort **ppuVar5;
  in_addr_t iVar6;
  char *pcVar7;
  size_t sVar8;
  uint uVar9;
  char *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *__s;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  byte abStack_30 [4];
  uint local_2c;

  pbVar11 = param_3 + param_4;
  pbVar13 = param_3;
  if (param_3 <= param_1 && param_1 < pbVar11) {
    sVar8 = strlen((char *)param_1);
    pbVar13 = param_1 + sVar8 + 1;
  }
  pcVar4 = strpbrk((char *)param_1,"#\n");
  if (pcVar4 != (char *)0x0) {
    *pcVar4 = '\0';
  }
  *param_2 = param_1;
  local_2c = (uint)*param_1;
  if (local_2c == 0) {
LAB_0001345c:
    __s = param_1;
  }
  else {
    ppuVar5 = __ctype_b_loc();
    uVar9 = local_2c;
LAB_000132b4:
    if (-1 < (int)((uint)(*ppuVar5)[uVar9] << 0x12)) goto LAB_000132aa;
    *param_1 = 0;
    do {
      param_1 = param_1 + 1;
      uVar1 = (*ppuVar5)[*param_1];
    } while ((int)((uint)uVar1 << 0x12) < 0);
    __s = param_1;
    if (*param_1 == 0) goto LAB_00013302;
    while ((uVar1 & 0x2000) == 0) {
      __s = __s + 1;
      if (*__s == 0) goto LAB_00013302;
      uVar1 = (*ppuVar5)[*__s];
    }
    *__s = 0;
    do {
      __s = __s + 1;
    } while ((int)((uint)(*ppuVar5)[*__s] << 0x12) < 0);
  }
LAB_00013302:
  pcVar4 = strchr((char *)param_1,0x2e);
  if (pcVar4 == (char *)0x0) {
    uVar9 = 6;
    iVar15 = 1;
  }
  else {
    pcVar4 = strchr(pcVar4 + 1,0x2e);
    if (pcVar4 == (char *)0x0) {
      uVar9 = 4;
      iVar15 = 2;
    }
    else {
      pcVar4 = strchr(pcVar4 + 1,0x2e);
      iVar15 = 3;
      uVar9 = 2;
      pbVar12 = param_1;
      if (pcVar4 != (char *)0x0) goto LAB_0001332e;
    }
  }
  local_2c = uVar9;
  sVar8 = strlen((char *)param_1);
  iVar2 = -(local_2c + sVar8 + 8 & 0xfffffff8);
  pbVar12 = abStack_30 + iVar2;
  pcVar7 = __stpcpy((char *)(abStack_30 + iVar2),(char *)param_1);
  pcVar4 = pcVar7 + 2;
  do {
    pcVar4[-2] = '.';
    pcVar10 = pcVar4 + 2;
    pcVar4[-1] = '0';
    pcVar4 = pcVar10;
  } while (pcVar7 + iVar15 * -2 + 10 != pcVar10);
  pcVar7[(3 - iVar15) * 2 + 2] = '\0';
LAB_0001332e:
  iVar6 = inet_network((char *)pbVar12);
  param_2[2] = 2;
  param_2[3] = iVar6;
  if ((pbVar13 == (byte *)0x0) && (pbVar13 = param_3, __s < pbVar11 && param_3 <= __s)) {
    sVar8 = strlen((char *)__s);
    pbVar13 = __s + sVar8 + 1;
  }
  puVar16 = (undefined4 *)((uint)(pbVar13 + 3) & 0xfffffffc);
  puVar3 = puVar16;
joined_r0x00013350:
  do {
    pbVar13 = __s;
    if (pbVar11 < puVar3 + 2) {
      *param_5 = 0x22;
      return 0xffffffff;
    }
    uVar9 = (uint)*pbVar13;
    if (uVar9 == 0) {
      *puVar3 = 0;
      if (puVar16 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      param_2[1] = puVar16;
      return 1;
    }
    ppuVar5 = __ctype_b_loc();
    while ((int)((uint)(*ppuVar5)[uVar9] << 0x12) < 0) {
      pbVar13 = pbVar13 + 1;
      uVar9 = (uint)*pbVar13;
    }
    __s = pbVar13;
  } while (uVar9 == 0);
  do {
    pbVar12 = __s;
    __s = pbVar12 + 1;
    if (*__s == 0) {
      if (__s <= pbVar13) goto joined_r0x00013350;
      goto LAB_0001338c;
    }
  } while (-1 < (int)((uint)(*ppuVar5)[*__s] << 0x12));
  puVar14 = puVar3;
  if (pbVar13 < __s) goto LAB_0001338c;
  goto LAB_00013394;
LAB_000132aa:
  param_1 = param_1 + 1;
  uVar9 = (uint)*param_1;
  if (uVar9 == 0) goto LAB_0001345c;
  goto LAB_000132b4;
LAB_0001338c:
  puVar14 = puVar3 + 1;
  *puVar3 = pbVar13;
  puVar3 = puVar14;
  if (pbVar12[1] != 0) {
LAB_00013394:
    *__s = 0;
    puVar3 = puVar14;
    __s = pbVar12 + 2;
  }
  goto joined_r0x00013350;
}
