// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100bea0，使用字符串 "<main program>"，并访问全局量 LAB_4100b6aa，根据条件分支处理。
// 名称：FUN_4100b668
// 地址：0x4100b668
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100b668(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;

  pcVar5 = (char *)param_1[1];
  bVar2 = *(byte *)(param_1 + 0x66);
  *(byte *)(param_1 + 0x66) = bVar2 | 8;
  cVar1 = *pcVar5;
  if ((cVar1 == '\0') && ((bVar2 & 3) == 0)) {
    return;
  }
  puVar4 = (undefined4 *)param_1[0x14];
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)param_1[0x21];
    if (puVar4 == (undefined4 *)0x0) {
      return;
    }
    if (-1 < _rtld_global_ro << 0x1e) goto LAB_4100b6aa;
LAB_4100b6e6:
    if ((cVar1 == '\0') && (pcVar5 = (char *)*_dl_argv, puVar4 = _dl_argv, pcVar5 == (char *)0x0)) {
      pcVar5 = "<main program>";
    }
    FUN_4100bea0("\ncalling init: %s\n\n",pcVar5,cVar1,puVar4,param_4);
    puVar4 = (undefined4 *)param_1[0x14];
    if (puVar4 != (undefined4 *)0x0) goto LAB_4100b696;
  }
  else {
    if (_rtld_global_ro << 0x1e < 0) goto LAB_4100b6e6;
LAB_4100b696:
    (*(code *)(*param_1 + puVar4[1]))(param_2,param_3,param_4);
  }
  puVar4 = (undefined4 *)param_1[0x21];
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
LAB_4100b6aa:
  iVar6 = puVar4[1];
  iVar3 = *param_1;
  uVar8 = *(uint *)(param_1[0x23] + 4) >> 2;
  if (uVar8 != 0) {
    puVar4 = (undefined4 *)(iVar6 + iVar3);
    do {
      puVar7 = puVar4 + 1;
      (*(code *)*puVar4)(param_2,param_3,param_4);
      puVar4 = puVar7;
    } while ((undefined4 *)(iVar6 + iVar3) + uVar8 != puVar7);
  }
  return;
}
