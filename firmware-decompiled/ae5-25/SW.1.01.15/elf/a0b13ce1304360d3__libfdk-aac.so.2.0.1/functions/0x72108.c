// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf，操作全局量 DAT_000e5778、DAT_000e5780，根据条件分支处理，包含循环遍历。
// 名称：FUN_00072108
// 地址：0x72108
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00072108(int param_1,int param_2,char *param_3)

{
  char *pcVar1;
  code *pcVar2;
  undefined *puVar3;
  char *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  bool bVar10;

  iVar6 = 0;
  iVar7 = 4;
  piVar8 = (int *)&DAT_000e5778;
  while( true ) {
    if (param_1 == iVar7) {
      if (1 < param_2) {
        piVar8 = (int *)(param_2 + -1);
      }
      puVar3 = &DAT_000e5778;
      if (1 < param_2) {
        puVar3 = (undefined *)0x0;
      }
      pcVar9 = (char *)(&DAT_000e5780)[iVar6 * 4];
      if (param_2 < 2) {
        cVar5 = '\x01';
      }
      else {
        pcVar4 = pcVar9;
        do {
          pcVar1 = pcVar4 + 1;
          cVar5 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          bVar10 = *pcVar1 != cVar5;
          if (bVar10) {
            cVar5 = (char)pcVar4 - (char)pcVar9;
          }
          if (bVar10) {
            param_3[(int)puVar3] = cVar5;
            puVar3 = puVar3 + 1;
          }
        } while (pcVar4 != pcVar9 + (int)piVar8);
        cVar5 = (char)piVar8 + '\x01';
        param_3 = param_3 + (int)puVar3;
      }
      *param_3 = cVar5;
      return;
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 7) break;
    piVar8 = piVar8 + 4;
    iVar7 = *piVar8;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)software_udf(0xff,0x7216a);
  (*pcVar2)();
}
