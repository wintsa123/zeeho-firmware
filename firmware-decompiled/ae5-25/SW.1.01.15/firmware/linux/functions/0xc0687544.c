// 功能：按inet_diag字节码判断socket是否匹配：逐条解释条件（地址/端口/状态/uid等）并返回bool。
// 名称：inet_diag_bc_sk
// 地址：0xc0687544
// 组件：Linux
// 反编译器：Ghidra 12.2

bool inet_diag_bc_sk(ushort *param_1,int *param_2)

{
  char cVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  int *piVar7;
  ushort *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  int *piStack_30;

  if (param_1 == (ushort *)0x0) {
    return true;
  }
  uVar2 = *(ushort *)(param_2 + 4);
  if (uVar2 == 10) {
    piStack_30 = param_2 + 0xd;
    piVar7 = param_2 + 9;
  }
  else {
    piStack_30 = param_2 + 1;
    piVar7 = param_2;
  }
  bVar15 = (1 << *(sbyte *)((int)param_2 + 0x12) & 0xffffefbfU) != 0;
  uVar12 = (*(ushort *)(param_2 + 3) & 0xff) << 8 | (uint)(*(ushort *)(param_2 + 3) >> 8);
  uVar10 = 0;
  if (bVar15) {
    uVar10 = (uint)*(byte *)(param_2 + 0x38);
  }
  uVar13 = (uint)*(ushort *)((int)param_2 + 0xe);
  iVar14 = param_2[5];
  if (bVar15) {
    uVar10 = uVar10 >> 4;
  }
  if ((1 << *(sbyte *)((int)param_2 + 0x12) & 0xffffefbfU) == 0) {
    uVar11 = 0;
    if (*(char *)((int)param_2 + 0x12) == '\f') {
      uVar11 = param_2[0x2b];
    }
  }
  else {
    uVar11 = param_2[0x50];
  }
  puVar8 = param_1 + 2;
  iVar9 = *param_1 - 4;
  if (0 < iVar9) {
    do {
      cVar1 = (char)*puVar8;
      switch(cVar1) {
      case '\x01':
        goto switchD_c06875c4_caseD_1;
      case '\x02':
        if (uVar13 < puVar8[3]) {
          uVar6 = 0;
        }
        else {
          uVar6 = 1;
        }
        break;
      case '\x03':
        uVar6 = (uint)(uVar13 <= puVar8[3]);
        break;
      case '\x04':
        uVar6 = (uint)(puVar8[3] <= uVar12);
        break;
      case '\x05':
        uVar6 = (uint)(uVar12 <= puVar8[3]);
        break;
      case '\x06':
        uVar6 = uVar10 >> 3 ^ 1;
        break;
      case '\a':
      case '\b':
        uVar6 = *(uint *)(puVar8 + 4);
        piVar3 = piStack_30;
        if (uVar6 == 0xffffffff) {
          if (cVar1 != '\a') {
            piVar3 = piVar7;
          }
LAB_c0687662:
          uVar5 = (ushort)(byte)puVar8[2];
          if ((uVar5 == 0) || (uVar2 == uVar5)) {
            if (*(char *)((int)puVar8 + 5) == '\0') goto switchD_c06875c4_default;
            iVar4 = bitstring_match(piVar3,puVar8 + 6);
          }
          else {
            if ((((uVar2 != 10 || uVar5 != 2) || (*piVar3 != 0)) || (piVar3[1] != 0)) ||
               (piVar3[2] != -0x10000)) goto switchD_c06875c4_caseD_1;
            iVar4 = bitstring_match(piVar3 + 3,puVar8 + 6,*(char *)((int)puVar8 + 5));
          }
          if (iVar4 != 0) goto switchD_c06875c4_default;
        }
        else if (cVar1 == '\a') {
          if (uVar6 == uVar13) goto LAB_c0687662;
        }
        else if (uVar6 == uVar12) {
          piVar3 = piVar7;
          goto LAB_c0687662;
        }
        goto switchD_c06875c4_caseD_1;
      case '\t':
        if (iVar14 == *(int *)(puVar8 + 2)) goto switchD_c06875c4_default;
        goto switchD_c06875c4_caseD_1;
      case '\n':
        if ((*(uint *)(puVar8 + 4) & uVar11) == *(uint *)(puVar8 + 2))
        goto switchD_c06875c4_default;
        goto switchD_c06875c4_caseD_1;
      default:
        goto switchD_c06875c4_default;
      }
      if (uVar6 == 0) {
switchD_c06875c4_caseD_1:
        uVar6 = (uint)puVar8[1];
      }
      else {
switchD_c06875c4_default:
        uVar6 = (uint)*(byte *)((int)puVar8 + 1);
      }
      iVar9 = iVar9 - uVar6;
      puVar8 = (ushort *)((int)puVar8 + uVar6);
    } while (0 < iVar9);
  }
  return iVar9 == 0;
}
