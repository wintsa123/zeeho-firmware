// 功能：刷新 NMI printk 缓冲：关中断遍历每 CPU 的 NMI 环，逐行调用 printk_nmi_flush_line 输出到正常日志，处理重入与边界并打印内部错误提示。
// 名称：__printk_nmi_flush
// 地址：0xc043e450
// 组件：Linux
// 反编译器：Ghidra 12.2

void __printk_nmi_flush(int param_1)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar6;
  char *pcVar5;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;

  disableIRQinterrupts();
  pcVar7 = *(char **)(param_1 + -4);
  pcVar9 = (char *)0x0;
  do {
    if (pcVar7 == (char *)0x0) {
      return;
    }
    while( true ) {
      pcVar8 = pcVar7;
      if ((char *)0x1fef < pcVar7) {
        pcVar8 = (char *)0x1ff0;
      }
      if (pcVar9 < pcVar8) {
        pcVar10 = pcVar9;
        pcVar6 = pcVar9 + param_1 + 0xc;
        do {
          pcVar5 = pcVar6 + 1;
          pcVar4 = pcVar10;
          if (*pcVar6 == '\n') {
            pcVar4 = pcVar5 + (-0xc - param_1);
            printk_nmi_flush_line(pcVar10 + param_1 + 0xc,(int)pcVar4 - (int)pcVar10);
          }
          pcVar10 = pcVar4;
          pcVar6 = pcVar5;
        } while (pcVar5 + (-0xc - param_1) < pcVar8);
        pcVar10 = pcVar8 + (-1 - (int)pcVar9);
        if (pcVar8 < pcVar9 + 1) {
          pcVar10 = (char *)0x0;
        }
        pcVar9 = pcVar9 + 1 + (int)pcVar10;
        if (pcVar4 < pcVar8) {
          printk_nmi_flush_line(pcVar4 + param_1 + 0xc,(int)pcVar8 - (int)pcVar4);
          printk_nmi_flush_line("\n",1);
        }
      }
      puVar3 = (undefined4 *)(param_1 + -4);
      HintPreloadData(puVar3);
      do {
        ExclusiveAccess(puVar3);
        pcVar8 = (char *)*puVar3;
        bVar2 = false;
        if (pcVar8 == pcVar7) {
          bVar1 = (bool)hasExclusiveAccess(puVar3);
          bVar2 = true;
          if (bVar1) {
            bVar2 = false;
            *puVar3 = 0;
          }
        }
      } while (bVar2);
      if (pcVar8 == pcVar7) {
        return;
      }
      pcVar7 = *(char **)(param_1 + -4);
      if (pcVar9 == (char *)0x0 || pcVar9 < pcVar7) break;
      printk_nmi_flush_line("printk_nmi_flush: internal error\n",0x21);
      if (pcVar7 == (char *)0x0) {
        return;
      }
    }
  } while( true );
}
