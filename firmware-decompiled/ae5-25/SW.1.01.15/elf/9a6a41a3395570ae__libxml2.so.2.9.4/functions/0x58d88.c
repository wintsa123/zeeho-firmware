// 功能：实现 xmlValidateAttributeDecl：检查条件或比较数据并返回判断结果；调用 FUN_00056280、FUN_000554e8、xmlGetDtdElementDesc、xmlHashScan3、FUN_0005675c，使用字符串 "Syntax of default value for attribute %s of %…"，并访问全局量 LAB_00058dbe，根据条件分支处理。
// 名称：xmlValidateAttributeDecl
// 地址：0x58d88
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlValidateAttributeDecl(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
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
    if (*(int *)(param_3 + 0x28) != 2) {
      return 1;
    }
  }
  else {
    uVar1 = FUN_00056280(param_2,*(undefined4 *)(param_3 + 0x28));
    if (uVar1 == 0) {
      FUN_000554e8(param_1,param_3,500,
                   "Syntax of default value for attribute %s of %s is not valid\n",
                   *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0x3c),0);
    }
    uVar1 = uVar1 & 1;
    if (*(int *)(param_3 + 0x28) != 2) goto LAB_00058dbe;
  }
  if (1 < *(int *)(param_3 + 0x2c) - 2U) {
    uVar1 = 0;
    FUN_000554e8(param_1,param_3,0x200,
                 "ID attribute %s of %s is not valid must be #IMPLIED or #REQUIRED\n",
                 *(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0x3c),0);
    if (*(int *)(param_3 + 0x28) != 2) goto LAB_00058dbe;
  }
  local_1c[0] = xmlGetDtdElementDesc
                          (*(undefined4 *)(param_2 + 0x2c),*(undefined4 *)(param_3 + 0x3c));
  if (local_1c[0] == 0) {
    if (*(int *)(param_2 + 0x2c) != 0) {
      xmlHashScan3(*(undefined4 *)(*(int *)(param_2 + 0x2c) + 0x2c),0,0,
                   *(undefined4 *)(param_3 + 0x3c),&LAB_00055308_1,local_1c);
      goto LAB_00058e22;
    }
  }
  else {
    local_1c[0] = FUN_0005675c(local_1c[0],0);
LAB_00058e22:
    if (1 < local_1c[0]) {
      FUN_0005583c(param_1,param_3,0x202,
                   "Element %s has %d ID attribute defined in the internal subset : %s\n",
                   *(undefined4 *)(param_3 + 0x3c),local_1c[0],*(undefined4 *)(param_3 + 8));
      goto LAB_00058dbe;
    }
  }
  if (*(int *)(param_2 + 0x30) != 0) {
    iVar2 = xmlGetDtdElementDesc(*(int *)(param_2 + 0x30),*(undefined4 *)(param_3 + 0x3c));
    iVar3 = 0;
    if ((iVar2 == 0) || (iVar3 = FUN_0005675c(iVar2,0), iVar3 < 2)) {
      if (1 < iVar3 + local_1c[0]) {
        FUN_000554e8(param_1,param_3,0x202,
                     "Element %s has ID attributes defined in the internal and external subset : %s\n"
                     ,*(undefined4 *)(param_3 + 0x3c),*(undefined4 *)(param_3 + 8),0);
      }
    }
    else {
      FUN_0005583c(param_1,param_3,0x202,
                   "Element %s has %d ID attribute defined in the external subset : %s\n",
                   *(undefined4 *)(param_3 + 0x3c),iVar3,*(undefined4 *)(param_3 + 8));
    }
  }
LAB_00058dbe:
  iVar3 = *(int *)(param_3 + 0x30);
  if ((iVar3 != 0) && (piVar4 = *(int **)(param_3 + 0x34), piVar4 != (int *)0x0)) {
    while (iVar3 = xmlStrEqual(piVar4[1],iVar3), iVar3 == 0) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) {
        FUN_000554e8(param_1,param_3,0x1f6,
                     "Default value \"%s\" for attribute %s of %s is not among the enumerated set\n"
                     ,*(undefined4 *)(param_3 + 0x30),*(undefined4 *)(param_3 + 8),
                     *(undefined4 *)(param_3 + 0x3c));
        return 0;
      }
      iVar3 = *(int *)(param_3 + 0x30);
    }
  }
  return uVar1;
}
