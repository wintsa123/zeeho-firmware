// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrchr、xmlPatterncompile、FUN_000672d0、xmlPatternStreamable、xmlFreePattern，使用字符串 "allocating namespaces array "，并访问全局量 LAB_00067b02，根据条件分支处理。
// 名称：FUN_00067a3c
// 地址：0x67a3c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_00067a3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;

  iVar1 = xmlStrchr(param_2,0x5b,param_3,param_4,param_4);
  if (((iVar1 != 0) || (iVar1 = xmlStrchr(param_2,0x28), iVar1 != 0)) ||
     (iVar1 = xmlStrchr(param_2,0x40), iVar1 != 0)) {
    return 0;
  }
  iVar1 = xmlStrchr(param_2,0x3a);
  if (iVar1 == 0) {
    if (param_1 == 0) {
      iVar7 = xmlPatterncompile(param_2,0,1,0);
      iVar1 = 0;
      goto LAB_00067b02;
    }
    iVar7 = *(int *)(param_1 + 0x3c);
  }
  else {
    if (param_1 == 0) {
      return 0;
    }
    iVar7 = *(int *)(param_1 + 0x3c);
    if (iVar7 == 0) {
      return 0;
    }
    if (*(char *)(iVar1 + 1) == ':') {
      return 0;
    }
  }
  iVar1 = *(int *)(param_1 + 0xc0);
  if (iVar7 < 1) {
    iVar7 = xmlPatterncompile(param_2,iVar1,1,0);
  }
  else {
    puVar2 = (undefined4 *)(*xmlMalloc)((iVar7 + 1) * 8);
    if (puVar2 == (undefined4 *)0x0) {
      FUN_000672d0(param_1,"allocating namespaces array\n");
      return 0;
    }
    iVar7 = *(int *)(param_1 + 0x3c);
    if (iVar7 < 1) {
      iVar7 = 4;
      puVar8 = puVar2;
    }
    else {
      puVar8 = puVar2 + iVar7 * 2;
      piVar3 = (int *)(*(int *)(param_1 + 0x38) + -4);
      puVar5 = puVar2;
      do {
        piVar3 = piVar3 + 1;
        iVar4 = *piVar3;
        puVar6 = puVar5 + 2;
        *puVar5 = *(undefined4 *)(iVar4 + 8);
        puVar5[1] = *(undefined4 *)(iVar4 + 0xc);
        puVar5 = puVar6;
      } while (puVar8 != puVar6);
      iVar7 = iVar7 * 8 + 4;
    }
    *puVar8 = 0;
    *(undefined4 *)((int)puVar2 + iVar7) = 0;
    iVar7 = xmlPatterncompile(param_2,iVar1,1,puVar2);
    (*xmlFree)(puVar2);
  }
LAB_00067b02:
  if ((iVar7 == 0) || (iVar4 = xmlPatternStreamable(iVar7), iVar4 != 1)) {
    xmlFreePattern(iVar7);
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_000673d8();
    if (iVar4 == 0) {
      FUN_000672d0(param_1,"allocating streamable expression\n");
    }
    else {
      *(int *)(iVar4 + 0x14) = iVar1;
      *(int *)(iVar4 + 0x18) = iVar7;
      if (iVar1 != 0) {
        xmlDictReference(iVar1);
      }
    }
  }
  return iVar4;
}
