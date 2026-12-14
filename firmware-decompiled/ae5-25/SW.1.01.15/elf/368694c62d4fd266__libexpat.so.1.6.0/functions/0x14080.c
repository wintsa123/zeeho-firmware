// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f48、FUN_00012a10，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014080
// 地址：0x14080
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00014080(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;

  pcVar7 = (char *)*param_2;
  iVar6 = *(int *)(param_1 + 0x164);
  cVar4 = *pcVar7;
  if (cVar4 != '\0') {
    do {
      while (cVar4 != ':') {
        pcVar7 = pcVar7 + 1;
        cVar4 = *pcVar7;
        if (cVar4 == '\0') {
          return 1;
        }
      }
      for (pcVar8 = (char *)*param_2; pcVar8 != pcVar7; pcVar8 = pcVar8 + 1) {
        pcVar5 = *(char **)(iVar6 + 0x5c);
        if (pcVar5 == *(char **)(iVar6 + 0x58)) {
          iVar2 = FUN_00012f48(iVar6 + 0x50);
          if (iVar2 == 0) {
            return 0;
          }
          pcVar5 = *(char **)(iVar6 + 0x5c);
        }
        *(char **)(iVar6 + 0x5c) = pcVar5 + 1;
        *pcVar5 = *pcVar8;
      }
      puVar3 = *(undefined1 **)(iVar6 + 0x5c);
      if (puVar3 == *(undefined1 **)(iVar6 + 0x58)) {
        iVar2 = FUN_00012f48(iVar6 + 0x50);
        if (iVar2 == 0) {
          return 0;
        }
        puVar3 = *(undefined1 **)(iVar6 + 0x5c);
      }
      *(undefined1 **)(iVar6 + 0x5c) = puVar3 + 1;
      *puVar3 = 0;
      piVar1 = (int *)FUN_00012a10(param_1,iVar6 + 0x3c,*(undefined4 *)(iVar6 + 0x60),8,param_4);
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      if (*piVar1 == *(int *)(iVar6 + 0x60)) {
        *(undefined4 *)(iVar6 + 0x60) = *(undefined4 *)(iVar6 + 0x5c);
      }
      else {
        *(int *)(iVar6 + 0x5c) = *(int *)(iVar6 + 0x60);
      }
      *param_3 = (int)piVar1;
      pcVar7 = pcVar7 + 1;
      cVar4 = *pcVar7;
    } while (cVar4 != '\0');
  }
  return 1;
}
