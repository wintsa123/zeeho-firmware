// 功能：实现 ParsePath：解析输入并执行相应处理流程；调用 ECSDK_MARKUP::PathPos::ParsePath，操作全局量 LAB_00189c64、LAB_00189be4，根据条件分支处理，包含循环遍历。
// 名称：ParsePath
// 地址：0x189bb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::PathPos::ParsePath() */

undefined4 __thiscall ECSDK_MARKUP::PathPos::ParsePath(PathPos *this)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  char *pcVar9;
  char *pcVar10;

  pcVar9 = *(char **)(this + 8);
  *(undefined4 *)(this + 0xc) = 0xffffffff;
  if (pcVar9 == (char *)0x0) {
LAB_00189c64:
    *(undefined4 *)this = 0;
    return 1;
  }
  if (*pcVar9 == '/') {
    if (pcVar9[1] == '/') {
      iVar7 = 2;
      uVar4 = 3;
    }
    else {
      iVar7 = 1;
      uVar4 = 2;
    }
    *(int *)(this + 0xc) = iVar7;
  }
  else {
    if (*pcVar9 == '\0') goto LAB_00189c64;
    uVar4 = 1;
    iVar7 = 0;
    *(undefined4 *)(this + 0xc) = 0;
  }
  *(undefined4 *)this = uVar4;
  *(int *)(this + 0x14) = iVar7;
LAB_00189be4:
  uVar5 = (uint)(byte)pcVar9[iVar7];
  pbVar2 = (byte *)(pcVar9 + iVar7);
  if (uVar5 == 0) {
    return 0;
  }
LAB_00189bec:
  if ((0x3d < uVar5 - 0x20) || ((&DAT_002ca5a0)[uVar5] == '\0')) goto LAB_00189bfe;
  if (uVar5 == 0x5b) {
    iVar3 = iVar7 + 1;
    *(int *)(this + 0xc) = iVar3;
    uVar5 = (uint)(byte)pcVar9[iVar3];
    if (uVar5 < 0x31) {
LAB_00189cca:
      if (this[4] != (PathPos)0x0) {
        return 0;
      }
      if (uVar5 == 0) {
        return 0;
      }
      pbVar2 = (byte *)(pcVar9 + iVar7 + 2);
      while ((0x3d < uVar5 - 0x20 || ((&DAT_002ca5a0)[uVar5] == '\0'))) {
        *(int *)(this + 0xc) = (int)pbVar2 - (int)pcVar9;
        uVar5 = (uint)*pbVar2;
        pbVar2 = pbVar2 + 1;
        if (uVar5 == 0) {
          return 0;
        }
      }
LAB_00189d50:
      iVar6 = *(int *)(this + 0xc);
    }
    else if (uVar5 < 0x3a) {
      pbVar2 = (byte *)(pcVar9 + iVar3);
      iVar6 = iVar7 + 2;
      while( true ) {
        *(int *)(this + 0xc) = iVar6;
        pbVar2 = pbVar2 + 1;
        if (9 < *pbVar2 - 0x30) break;
        iVar6 = iVar6 + 1;
      }
    }
    else {
      if (uVar5 != 0x40) goto LAB_00189cca;
      iVar7 = iVar7 + 2;
      *(int *)(this + 0xc) = iVar7;
      uVar5 = (uint)(byte)pcVar9[iVar7];
      if (uVar5 == 0) {
        return 0;
      }
      pbVar2 = (byte *)(pcVar9 + iVar7);
      while ((0x3d < uVar5 - 0x20 || ((&DAT_002ca5a0)[uVar5] == '\0'))) {
        iVar7 = iVar7 + 1;
        *(int *)(this + 0xc) = iVar7;
        pbVar2 = pbVar2 + 1;
        uVar5 = (uint)*pbVar2;
        if (uVar5 == 0) {
          return 0;
        }
      }
      if (uVar5 != 0x3d) goto LAB_00189d50;
      iVar6 = iVar7 + 1;
      *(int *)(this + 0xc) = iVar6;
      cVar8 = pcVar9[iVar6];
      pcVar10 = pcVar9 + iVar6;
      if (cVar8 == '\"' || cVar8 == '\'') {
        iVar6 = iVar7 + 2;
        *(int *)(this + 0xc) = iVar6;
        cVar8 = *pcVar10;
        if (cVar8 != pcVar9[iVar6] && pcVar9[iVar6] != '\0') goto LAB_00189d2c;
        iVar7 = 0;
      }
      else {
        if (cVar8 == '\0' || cVar8 == ']') {
          *(undefined4 *)(this + 0x18) = 0;
          goto LAB_00189d54;
        }
        cVar8 = ']';
LAB_00189d2c:
        pcVar10 = pcVar9 + iVar6 + 1;
        do {
          iVar3 = (int)pcVar10 - (int)pcVar9;
          *(int *)(this + 0xc) = iVar3;
          cVar1 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar8 != cVar1 && cVar1 != '\0');
        iVar7 = iVar3 - iVar6;
        iVar6 = iVar3;
      }
      *(int *)(this + 0x18) = iVar7;
      if (cVar8 == ']') goto LAB_00189d50;
      iVar6 = iVar6 + 1;
      *(int *)(this + 0xc) = iVar6;
    }
LAB_00189d54:
    iVar3 = *(int *)(this + 8);
    if (*(char *)(iVar3 + iVar6) != ']') {
      return 0;
    }
    iVar6 = iVar6 + 1;
    *(int *)(this + 0xc) = iVar6;
    cVar8 = *(char *)(iVar3 + iVar6);
    goto joined_r0x00189d66;
  }
  iVar3 = *(int *)(this + 8);
  iVar7 = *(int *)(this + 0xc);
  goto LAB_00189c10;
LAB_00189bfe:
  iVar7 = iVar7 + 1;
  *(int *)(this + 0xc) = iVar7;
  pbVar2 = pbVar2 + 1;
  uVar5 = (uint)*pbVar2;
  if (uVar5 == 0) goto code_r0x00189c0c;
  goto LAB_00189bec;
code_r0x00189c0c:
  iVar3 = *(int *)(this + 8);
LAB_00189c10:
  cVar8 = *(char *)(iVar3 + iVar7);
  iVar6 = iVar7;
joined_r0x00189d66:
  if (cVar8 != '/') {
    if (cVar8 != '\0') {
      return 0;
    }
    goto LAB_00189c58;
  }
  if (*(int *)this == 3) {
    return 0;
  }
  iVar7 = iVar6 + 1;
  *(int *)(this + 0xc) = iVar7;
  if (*(char *)(iVar3 + iVar7) == '@') {
    iVar7 = iVar6 + 2;
    *(int *)(this + 0xc) = iVar7;
    *(int *)(this + 0x10) = iVar7;
    uVar5 = (uint)*(byte *)(iVar3 + iVar7);
    if (uVar5 != 0) {
      pbVar2 = (byte *)(iVar6 + 3 + iVar3);
      do {
        if ((uVar5 - 0x20 < 0x3e) && ((&DAT_002ca5a0)[uVar5] != '\0')) {
          return 0;
        }
        *(int *)(this + 0xc) = (int)pbVar2 - iVar3;
        uVar5 = (uint)*pbVar2;
        pbVar2 = pbVar2 + 1;
      } while (uVar5 != 0);
    }
LAB_00189c58:
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x14);
    return 1;
  }
  goto LAB_00189be4;
}
