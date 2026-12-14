// 功能：实现 ns_parse_ttl：解析输入并执行相应处理流程；调用 coprocessor_movefromRt、__ctype_b_loc、__ctype_toupper_loc，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：ns_parse_ttl
// 地址：0x173e8
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

int ns_parse_ttl(char *param_1,u_long *param_2)

{
  bool bVar1;
  ushort **ppuVar2;
  uint uVar3;
  __int32_t **pp_Var4;
  undefined4 *puVar5;
  uint uVar6;
  u_long uVar7;
  int iVar8;
  int iVar9;
  undefined4 in_cr0;
  undefined4 in_cr13;

  uVar6 = (uint)(byte)*param_1;
  if (uVar6 == 0) {
switchD_00017442_caseD_45:
    puVar5 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar5 = 0x16;
    return -1;
  }
  bVar1 = false;
  iVar8 = 0;
  iVar9 = 0;
  uVar7 = 0;
  do {
    param_1 = param_1 + 1;
    if ((uVar6 & 0xffffff80) != 0) goto switchD_00017442_caseD_45;
    ppuVar2 = __ctype_b_loc();
    uVar3 = (uint)(*ppuVar2)[uVar6];
    if (-1 < (int)(uVar3 << 0x11)) goto switchD_00017442_caseD_45;
    if ((int)(uVar3 << 0x14) < 0) {
      iVar8 = iVar8 + 1;
      iVar9 = iVar9 * 10 + (uVar6 - 0x30);
    }
    else {
      if (iVar8 == 0) goto switchD_00017442_caseD_45;
      if ((int)(uVar3 << 0x16) < 0) {
        pp_Var4 = __ctype_toupper_loc();
        uVar6 = (*pp_Var4)[(short)uVar6];
      }
      switch(uVar6) {
      default:
        goto switchD_00017442_caseD_45;
      case 0x57:
        iVar9 = iVar9 * 7;
      case 0x44:
        iVar9 = iVar9 * 0x18;
      case 0x48:
        iVar9 = iVar9 * 0x3c;
      case 0x4d:
        iVar9 = iVar9 * 0x3c;
      case 0x53:
        iVar8 = 0;
        uVar7 = uVar7 + iVar9;
        bVar1 = true;
        iVar9 = 0;
      }
    }
    uVar6 = (uint)(byte)*param_1;
  } while (uVar6 != 0);
  if (iVar8 == 0) {
    if (!bVar1) goto switchD_00017442_caseD_45;
  }
  else {
    if (bVar1) goto switchD_00017442_caseD_45;
    uVar7 = uVar7 + iVar9;
  }
  *param_2 = uVar7;
  return 0;
}
