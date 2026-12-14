// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 LAB_0001ecd0、LAB_0001ecd8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ecb8
// 地址：0x1ecb8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ecb8(int *param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;

  iVar5 = *param_1;
  iVar6 = *param_2;
  if (*(char **)(iVar5 + 0xc) == (char *)0x0) {
    pcVar2 = *(char **)(iVar6 + 0xc);
    uVar1 = 0;
    if (pcVar2 != (char *)0x0) goto LAB_0001ecd0;
  }
  else {
    uVar1 = strlen(*(char **)(iVar5 + 0xc));
    pcVar2 = *(char **)(iVar6 + 0xc);
    if (pcVar2 == (char *)0x0) {
      if (uVar1 != 0) {
        return 0xffffffff;
      }
    }
    else {
LAB_0001ecd0:
      sVar3 = strlen(pcVar2);
      bVar8 = uVar1 <= sVar3;
      bVar7 = false;
      if (sVar3 != uVar1) goto LAB_0001ecd8;
    }
  }
  if (*(char **)(iVar5 + 0x14) == (char *)0x0) {
    pcVar2 = *(char **)(iVar6 + 0x14);
    uVar1 = 0;
    if (pcVar2 != (char *)0x0) goto LAB_0001ecf8;
  }
  else {
    uVar1 = strlen(*(char **)(iVar5 + 0x14));
    pcVar2 = *(char **)(iVar6 + 0x14);
    if (pcVar2 == (char *)0x0) {
      if (uVar1 != 0) {
        return 0xffffffff;
      }
    }
    else {
LAB_0001ecf8:
      sVar3 = strlen(pcVar2);
      bVar8 = uVar1 <= sVar3;
      bVar7 = sVar3 == uVar1;
      if (!bVar7) goto LAB_0001ecd8;
    }
  }
  if (*(char **)(iVar5 + 4) == (char *)0x0) {
    pcVar2 = *(char **)(iVar6 + 4);
    uVar1 = 0;
    if (pcVar2 == (char *)0x0) goto LAB_0001ed1a;
  }
  else {
    uVar1 = strlen(*(char **)(iVar5 + 4));
    pcVar2 = *(char **)(iVar6 + 4);
    if (pcVar2 == (char *)0x0) {
      if (uVar1 != 0) {
        return 0xffffffff;
      }
      goto LAB_0001ed1a;
    }
  }
  sVar3 = strlen(pcVar2);
  bVar8 = uVar1 <= sVar3;
  bVar7 = false;
  if (sVar3 != uVar1) {
LAB_0001ecd8:
    if (!bVar8 || bVar7) {
      return 0xffffffff;
    }
    return 1;
  }
LAB_0001ed1a:
  if (*(int *)(iVar5 + 0x30) < *(int *)(iVar6 + 0x30)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}
