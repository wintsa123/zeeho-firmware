// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlDocGetRootElement，操作全局量 LAB_00066cb6、LAB_00066cf4，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00066c74
// 地址：0x66c74
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

ushort FUN_00066c74(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;

  if (param_1 == 0) {
    return 0;
  }
  iVar5 = *(int *)(param_1 + 4);
  iVar2 = param_1;
  if (iVar5 == 9) {
    iVar2 = xmlDocGetRootElement();
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 == 0) {
        return 0;
      }
      iVar5 = *(int *)(iVar2 + 4);
    }
    else {
      iVar5 = *(int *)(iVar2 + 4);
    }
  }
  switch(iVar5) {
  case 1:
  case 2:
    iVar5 = *(int *)(iVar2 + 0xc);
    if (iVar5 == 0) {
      return 0;
    }
    uVar4 = *(uint *)(iVar5 + 4);
    uVar1 = 0;
    pbVar8 = (byte *)0x0;
    iVar9 = 2;
LAB_00066cb6:
    if (8 < uVar4) goto LAB_00066cf4;
    do {
      iVar7 = iVar5;
      if ((6 < uVar4) || (uVar4 - 3 < 2)) {
        pbVar8 = *(byte **)(iVar5 + 0x28);
      }
      while( true ) {
        if (pbVar8 != (byte *)0x0) {
          uVar3 = (ushort)*pbVar8;
          if (uVar3 != 0) {
            if (iVar9 == 1) {
              return uVar1 + uVar3 * 0x100;
            }
            if (pbVar8[1] != 0) {
              return CONCAT11(pbVar8[1],*pbVar8);
            }
            iVar9 = 1;
            uVar1 = uVar3;
          }
        }
        iVar5 = *(int *)(iVar7 + 0xc);
        if ((iVar5 != 0 && uVar4 != 0xe) && (uVar4 = *(uint *)(iVar5 + 4), uVar4 != 0x11))
        goto LAB_00066cb6;
        if (iVar2 == iVar7) {
          return uVar1;
        }
        iVar5 = *(int *)(iVar7 + 0x18);
        while (iVar5 == 0) {
          iVar7 = *(int *)(iVar7 + 0x14);
          if (iVar7 == 0 || iVar2 == iVar7) {
            return uVar1;
          }
          iVar5 = *(int *)(iVar7 + 0x18);
        }
        uVar4 = *(uint *)(iVar5 + 4);
        if (uVar4 < 9) break;
LAB_00066cf4:
        iVar7 = iVar5;
        if (uVar4 == 0x12) {
          pbVar8 = *(byte **)(iVar5 + 8);
        }
      }
    } while( true );
  case 3:
  case 4:
  case 7:
  case 8:
    pcVar6 = *(char **)(iVar2 + 0x28);
    break;
  default:
    goto LAB_00066ca6;
  case 0x12:
    pcVar6 = *(char **)(iVar2 + 8);
  }
  if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
    return CONCAT11(pcVar6[1],*pcVar6);
  }
LAB_00066ca6:
  return 0;
}
