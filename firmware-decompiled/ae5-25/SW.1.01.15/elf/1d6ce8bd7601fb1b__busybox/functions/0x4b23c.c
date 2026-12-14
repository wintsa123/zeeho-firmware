// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_0004f97c、FUN_0008b934、FUN_0009d060、FUN_00097a46，使用字符串 "usage: getopts OPTSTRING VAR [ARGS]"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0004b23c
// 地址：0x4b23c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0004b23c(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  char acStack_40 [4];
  undefined4 local_3c;
  int *local_38;
  undefined4 *local_34;
  undefined1 local_2c;
  undefined1 local_2b;

  pcVar6 = *(char **)(param_1 + 4);
  if ((pcVar6 == (char *)0x0) || (iVar10 = *(int *)(param_1 + 8), iVar10 == 0)) {
    FUN_000974ac("usage: getopts OPTSTRING VAR [ARGS]");
    return true;
  }
  local_38 = &DAT_000d9a80;
  puVar9 = *(undefined4 **)(DAT_000d9a80 + 0x6c);
  if (*(int *)(param_1 + 0xc) != 0) {
    uVar5 = *puVar9;
    puVar9 = (undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  uVar5 = 0;
  local_2b = 0;
  if (*pcVar6 != ':') {
    pcVar1 = (char *)FUN_0004f97c("OPTERR");
    if ((pcVar1 == (char *)0x0) || (*pcVar1 != '0')) {
      uVar5 = 1;
    }
    else {
      uVar5 = 0;
      if (pcVar1[1] != '\0') {
        uVar5 = 1;
      }
    }
  }
  iVar2 = FUN_0008b934(pcVar6);
  iVar2 = -(iVar2 + 9U & 0xfffffff8);
  uVar7 = 0;
  FUN_0009d060(acStack_40 + iVar2,&DAT_000afa22,pcVar6);
  DAT_000d91f4 = 0;
  local_3c = FUN_00097a46(puVar9);
  local_34 = &DAT_000d91f4;
  do {
    DAT_000dafdc = (undefined1 *)0x0;
    iVar8 = *local_38;
    DAT_000d91f0 = uVar5;
    if (uVar7 < *(uint *)(iVar8 + 0x78)) {
      DAT_000d91f0 = 0;
    }
    iVar3 = FUN_00086128(local_3c,puVar9,acStack_40 + iVar2);
  } while ((-1 < iVar3) && (uVar7 = uVar7 + 1, uVar7 <= *(uint *)(iVar8 + 0x78)));
  uVar5 = FUN_0008074c(*local_34);
  FUN_0004fc64("OPTIND",uVar5);
  *(uint *)(iVar8 + 0x78) = uVar7;
  *local_34 = 0;
  if ((iVar3 == 0x3f) && (acStack_40[iVar2 + 1] == ':')) {
    local_2c = (undefined1)DAT_000dafe4;
    puVar4 = &local_2c;
  }
  else {
    puVar4 = DAT_000dafdc;
    if (DAT_000dafdc == (undefined1 *)0x0) {
      uVar5 = FUN_0008b934("OPTARG");
      FUN_0004fa94("OPTARG",uVar5);
      goto LAB_0004b33a;
    }
  }
  FUN_0004fc64("OPTARG",puVar4);
LAB_0004b33a:
  local_2c = (undefined1)iVar3;
  if (iVar3 < 0) {
    local_2c = 0x3f;
  }
  FUN_0004fc64(iVar10,&local_2c);
  return iVar3 < 0;
}
