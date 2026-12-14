// 功能：实现 xmlValidateAttributeDecl：检查条件或比较数据并返回判断结果；调用 FUN_0004c9d0、FUN_0004bf50、xmlGetDtdElementDesc、xmlHashScan3、FUN_0004ca1c，使用字符串 "Syntax of default value for attribute %s of %…"，并访问全局量 LAB_0004ee6a，根据条件分支处理。
// 名称：xmlValidateAttributeDecl
// 地址：0x4edb4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint xmlValidateAttributeDecl(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int *piVar7;
  int local_1c [2];

  if (param_2 == 0) {
    return 0;
  }
  if ((*(int *)(param_2 + 0x2c) == 0) && (*(int *)(param_2 + 0x30) == 0)) {
    return 0;
  }
  if (param_3 == 0) {
    return 1;
  }
  if (*(int *)(param_3 + 0x30) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_0004c9d0(param_2,*(undefined4 *)(param_3 + 0x28));
    if (uVar1 == 0) {
      FUN_0004bf50(param_1,param_3,500,
                   "Syntax of default value for attribute %s of %s is not valid\n",
                   *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0x3c),0);
    }
    uVar1 = uVar1 & 1;
  }
  if ((*(int *)(param_3 + 0x28) == 2) && (1 < *(int *)(param_3 + 0x2c) - 2U)) {
    uVar1 = 0;
    FUN_0004bf50(param_1,param_3,0x200,
                 "ID attribute %s of %s is not valid must be #IMPLIED or #REQUIRED\n",
                 *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0x3c),0);
  }
  if (*(int *)(param_3 + 0x28) != 2) goto LAB_0004ee6a;
  local_1c[0] = xmlGetDtdElementDesc
                          (*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_3 + 0x3c));
  if (local_1c[0] == 0) {
    if (*(int *)(param_2 + 0x2c) != 0) {
      xmlHashScan3(*(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x2c),0,0,
                   *(undefined4 *)(param_3 + 0x3c),&LAB_0004bd94_1,local_1c);
    }
  }
  else {
    local_1c[0] = FUN_0004ca1c(local_1c[0],0);
  }
  if (local_1c[0] < 2) {
    if (*(int *)(param_2 + 0x30) == 0) goto LAB_0004ee6a;
    iVar3 = xmlGetDtdElementDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 0x3c));
    iVar2 = 0;
    if ((iVar3 == 0) || (iVar2 = FUN_0004ca1c(iVar3,0), iVar2 < 2)) {
      if (1 < local_1c[0] + iVar2) {
        FUN_0004bf50(param_1,param_3,0x202,
                     "Element %s has ID attributes defined in the internal and external subset : %s\n"
                     ,*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(param_3 + 8),0);
      }
      goto LAB_0004ee6a;
    }
    uVar4 = *(undefined4 *)(param_3 + 8);
    uVar5 = *(undefined4 *)(param_3 + 0x3c);
    pcVar6 = "Element %s has %d ID attribute defined in the external subset : %s\n";
  }
  else {
    uVar4 = *(undefined4 *)(param_3 + 8);
    uVar5 = *(undefined4 *)(param_3 + 0x3c);
    pcVar6 = "Element %s has %d ID attribute defined in the internal subset : %s\n";
    iVar2 = local_1c[0];
  }
  FUN_0004c260(param_1,param_3,0x202,pcVar6,uVar5,iVar2,uVar4);
LAB_0004ee6a:
  if (*(int *)(param_3 + 0x30) == 0) {
    return uVar1;
  }
  piVar7 = *(int **)(param_3 + 0x34);
  if (piVar7 == (int *)0x0) {
    return uVar1;
  }
  do {
    iVar2 = xmlStrEqual(piVar7[1],*(undefined4 *)(param_3 + 0x30));
    if (iVar2 != 0) {
      return uVar1;
    }
    piVar7 = (int *)*piVar7;
  } while (piVar7 != (int *)0x0);
  FUN_0004bf50(param_1,param_3,0x1f6,
               "Default value \"%s\" for attribute %s of %s is not among the enumerated set\n",
               *(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 8),
               *(undefined4 *)(param_3 + 0x3c));
  return 0;
}
