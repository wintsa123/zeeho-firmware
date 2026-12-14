// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlGetIntSubset、xmlStrcasecmp、xmlGetLastChild、xmlNodeIsText，使用字符串 "html"，并访问全局量 DAT_000aede0，根据条件分支处理。
// 名称：FUN_00051304
// 地址：0x51304
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00051304(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;

  for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
    uVar5 = (uint)(byte)(*(char *)(param_2 + iVar2) - 9);
    if (0x17 < uVar5) {
      return 0;
    }
    if (-1 < (int)((0x800013U >> uVar5) << 0x1f)) {
      return 0;
    }
  }
  cVar1 = **(char **)(*(int *)(param_1 + 0x24) + 0x10);
  if (cVar1 == '\0') {
    return 1;
  }
  if (cVar1 == '<') {
    if (*(int *)(param_1 + 0xb8) == 0) {
      return 1;
    }
    iVar2 = xmlStrEqual(*(int *)(param_1 + 0xb8),"html");
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = xmlStrEqual(*(undefined4 *)(param_1 + 0xb8),"head");
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = xmlStrEqual(*(undefined4 *)(param_1 + 0xb8),&DAT_000aede0);
    if ((((iVar2 != 0) && (*(int *)(param_1 + 8) != 0)) && (iVar2 = xmlGetIntSubset(), iVar2 != 0))
       && (*(int *)(iVar2 + 0x34) != 0)) {
      iVar3 = xmlStrcasecmp(*(int *)(iVar2 + 0x34),"-//W3C//DTD HTML 4.01//EN");
      if (iVar3 == 0) {
        return 1;
      }
      iVar2 = xmlStrcasecmp(*(undefined4 *)(iVar2 + 0x34),"-//W3C//DTD HTML 4//EN");
      if (iVar2 == 0) {
        return 1;
      }
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      for (iVar2 = xmlGetLastChild(); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
        if (*(int *)(iVar2 + 4) != 8) {
          iVar3 = xmlNodeIsText(iVar2);
          if (iVar3 != 0) {
            return 0;
          }
          iVar3 = 0;
          puVar6 = &DAT_000d296c;
          do {
            iVar4 = xmlStrEqual(*(undefined4 *)(iVar2 + 8),*puVar6);
            if (iVar4 != 0) {
              return 0;
            }
            iVar3 = iVar3 + 1;
            puVar6 = puVar6 + 1;
          } while (iVar3 != 0x35);
          return 1;
        }
      }
      if ((*(int *)(*(int *)(param_1 + 0x34) + 4) == 1) ||
         (*(int *)(*(int *)(param_1 + 0x34) + 0x28) == 0)) {
        iVar2 = 0;
        puVar6 = &DAT_000d296c;
        do {
          iVar3 = xmlStrEqual(*(undefined4 *)(param_1 + 0xb8),*puVar6);
          if (iVar3 != 0) {
            return 0;
          }
          iVar2 = iVar2 + 1;
          puVar6 = puVar6 + 1;
        } while (iVar2 != 0x35);
        return 1;
      }
    }
  }
  return 0;
}
