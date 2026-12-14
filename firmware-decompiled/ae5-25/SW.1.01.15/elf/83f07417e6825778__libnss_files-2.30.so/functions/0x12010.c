// 功能：实现 _nss_files_parse_servent：解析输入并执行相应处理流程；调用 strlen、strpbrk、__ctype_b_loc、strtoul，使用字符串 "# "，并访问全局量 LAB_0001205a，根据条件分支处理。
// 名称：_nss_files_parse_servent
// 地址：0x12010
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_files_parse_servent
          (byte *param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  char *pcVar2;
  ushort **ppuVar3;
  ulong uVar4;
  size_t sVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  byte *local_24;

  pbVar9 = param_3 + param_4;
  pbVar11 = param_3;
  if (param_3 <= param_1 && param_1 < pbVar9) {
    sVar5 = strlen((char *)param_1);
    pbVar11 = param_1 + sVar5 + 1;
  }
  pcVar2 = strpbrk((char *)param_1,"#\n");
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  *param_2 = param_1;
  uVar7 = (uint)*param_1;
  if (uVar7 != 0) {
    ppuVar3 = __ctype_b_loc();
LAB_0001205a:
    if (-1 < (int)((uint)(*ppuVar3)[uVar7] << 0x12)) goto LAB_00012054;
    *param_1 = 0;
    do {
      param_1 = param_1 + 1;
    } while ((int)((uint)(*ppuVar3)[*param_1] << 0x12) < 0);
  }
LAB_00012074:
  uVar4 = strtoul((char *)param_1,(char **)&local_24,0);
  param_2[2] = (uVar4 & 0xff) << 8 | uVar4 >> 8 & 0xff;
  if (local_24 == param_1) {
    return 0;
  }
  if (*local_24 == 0x2f) {
    do {
      pbVar8 = local_24 + 1;
      if (local_24[1] != 0x2f) break;
      local_24 = local_24 + 2;
      pbVar8 = local_24;
    } while (*local_24 == 0x2f);
  }
  else {
    pbVar8 = local_24;
    if (*local_24 != 0) {
      return 0;
    }
  }
  local_24 = pbVar8;
  pbVar8 = local_24;
  param_2[3] = local_24;
  uVar7 = (uint)*local_24;
  if (uVar7 != 0) {
    ppuVar3 = __ctype_b_loc();
LAB_000120ac:
    if (-1 < (int)((uint)(*ppuVar3)[uVar7] << 0x12)) goto LAB_000120a6;
    *pbVar8 = 0;
    do {
      pbVar8 = pbVar8 + 1;
    } while ((int)((uint)(*ppuVar3)[*pbVar8] << 0x12) < 0);
  }
LAB_000120c6:
  if ((pbVar11 == (byte *)0x0) && (pbVar11 = param_3, pbVar8 < pbVar9 && param_3 <= pbVar8)) {
    sVar5 = strlen((char *)pbVar8);
    pbVar11 = pbVar8 + sVar5 + 1;
  }
  puVar10 = (undefined4 *)((uint)(pbVar11 + 3) & 0xfffffffc);
  puVar1 = puVar10;
joined_r0x000120dc:
  do {
    pbVar11 = pbVar8;
    if (pbVar9 < puVar1 + 2) {
      *param_5 = 0x22;
      return 0xffffffff;
    }
    uVar7 = (uint)*pbVar11;
    if (uVar7 == 0) {
      *puVar1 = 0;
      if (puVar10 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      param_2[1] = puVar10;
      return 1;
    }
    ppuVar3 = __ctype_b_loc();
    while ((int)((uint)(*ppuVar3)[uVar7] << 0x12) < 0) {
      pbVar11 = pbVar11 + 1;
      uVar7 = (uint)*pbVar11;
    }
    pbVar8 = pbVar11;
  } while (uVar7 == 0);
  do {
    pbVar6 = pbVar8;
    pbVar8 = pbVar6 + 1;
    if (*pbVar8 == 0) {
      if (pbVar11 < pbVar8) goto LAB_00012114;
      goto joined_r0x000120dc;
    }
  } while (-1 < (int)((uint)(*ppuVar3)[*pbVar8] << 0x12));
  puVar12 = puVar1;
  if (pbVar11 < pbVar8) goto LAB_00012114;
  goto LAB_0001211c;
LAB_00012054:
  param_1 = param_1 + 1;
  uVar7 = (uint)*param_1;
  if (uVar7 == 0) goto LAB_00012074;
  goto LAB_0001205a;
LAB_000120a6:
  pbVar8 = pbVar8 + 1;
  uVar7 = (uint)*pbVar8;
  if (uVar7 == 0) goto LAB_000120c6;
  goto LAB_000120ac;
LAB_00012114:
  puVar12 = puVar1 + 1;
  *puVar1 = pbVar11;
  puVar1 = puVar12;
  if (pbVar6[1] != 0) {
LAB_0001211c:
    *pbVar8 = 0;
    puVar1 = puVar12;
    pbVar8 = pbVar6 + 2;
  }
  goto joined_r0x000120dc;
}
