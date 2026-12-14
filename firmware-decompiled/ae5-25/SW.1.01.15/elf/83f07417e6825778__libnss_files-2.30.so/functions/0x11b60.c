// 功能：实现 _nss_files_parse_protoent：解析输入并执行相应处理流程；调用 strlen、strpbrk、__ctype_b_loc、strtoul，使用字符串 "# "，并访问全局量 LAB_00011baa，根据条件分支处理。
// 名称：_nss_files_parse_protoent
// 地址：0x11b60
// 组件：libnss_files-2.30.so
// 反编译器：Ghidra 12.2

undefined4
_nss_files_parse_protoent
          (byte *param_1,undefined4 *param_2,byte *param_3,int param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  char *pcVar2;
  ushort **ppuVar3;
  ulong uVar4;
  undefined4 *puVar5;
  size_t sVar6;
  undefined4 *puVar7;
  uint uVar8;
  byte *__s;
  ushort *puVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *local_24;

  pbVar10 = param_3 + param_4;
  pbVar11 = param_3;
  if (param_3 <= param_1 && param_1 < pbVar10) {
    sVar6 = strlen((char *)param_1);
    pbVar11 = param_1 + sVar6 + 1;
  }
  pcVar2 = strpbrk((char *)param_1,"#\n");
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
  }
  *param_2 = param_1;
  uVar8 = (uint)*param_1;
  if (uVar8 != 0) {
    ppuVar3 = __ctype_b_loc();
LAB_00011baa:
    if (-1 < (int)((uint)(*ppuVar3)[uVar8] << 0x12)) goto LAB_00011ba4;
    *param_1 = 0;
    do {
      param_1 = param_1 + 1;
    } while ((int)((uint)(*ppuVar3)[*param_1] << 0x12) < 0);
  }
LAB_00011bc4:
  uVar4 = strtoul((char *)param_1,(char **)&local_24,10);
  __s = local_24;
  param_2[2] = uVar4;
  if (local_24 == param_1) {
    return 0;
  }
  ppuVar3 = __ctype_b_loc();
  if ((int)((uint)(*ppuVar3)[*__s] << 0x12) < 0) {
    do {
      __s = __s + 1;
      local_24 = __s;
    } while ((int)((uint)(*ppuVar3)[*__s] << 0x12) < 0);
  }
  else if (*__s != 0) {
    return 0;
  }
  if ((pbVar11 == (byte *)0x0) && (pbVar11 = param_3, __s < pbVar10 && param_3 <= __s)) {
    sVar6 = strlen((char *)__s);
    pbVar11 = __s + sVar6 + 1;
  }
  puVar5 = (undefined4 *)((uint)(pbVar11 + 3) & 0xfffffffc);
  puVar1 = puVar5;
joined_r0x00011c0c:
  pbVar11 = __s;
  if (pbVar10 < puVar1 + 2) {
    *param_5 = 0x22;
  }
  else {
    if (*pbVar11 != 0) {
      puVar9 = *ppuVar3;
      uVar8 = (uint)puVar9[*pbVar11];
      if ((int)(uVar8 << 0x12) < 0) goto LAB_00011c2a;
      goto LAB_00011c3c;
    }
    *puVar1 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      param_2[1] = puVar5;
      return 1;
    }
  }
  return 0xffffffff;
LAB_00011ba4:
  param_1 = param_1 + 1;
  uVar8 = (uint)*param_1;
  if (uVar8 == 0) goto LAB_00011bc4;
  goto LAB_00011baa;
LAB_00011c2a:
  do {
    pbVar11 = pbVar11 + 1;
    uVar8 = (uint)puVar9[*pbVar11];
  } while ((int)(uVar8 << 0x12) < 0);
  __s = pbVar11;
  if (*pbVar11 != 0) {
LAB_00011c3c:
    __s = pbVar11;
    if ((uVar8 & 0x2000) == 0) {
      do {
        __s = __s + 1;
        if (*__s == 0) {
          if (__s <= pbVar11) goto joined_r0x00011c0c;
          goto LAB_00011c56;
        }
      } while ((puVar9[*__s] & 0x2000) == 0);
    }
    puVar7 = puVar1;
    if (pbVar11 < __s) {
LAB_00011c56:
      puVar7 = puVar1 + 1;
      *puVar1 = pbVar11;
    }
    puVar1 = puVar7;
    if (*__s != 0) {
      *__s = 0;
      __s = __s + 1;
    }
  }
  goto joined_r0x00011c0c;
}
