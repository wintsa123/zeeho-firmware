// 功能：功能未能确认；可见对 __set_task_comm、ignore_signals 的调用。
// 名称：kthreadd
// 地址：0xc04300b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kthreadd(void)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 in_r3;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piVar8;
  char cVar9;
  char cVar10;
  char in_CY;
  char in_OV;
  byte in_Q;
  undefined4 uStack_20;

  cVar10 = '\x01';
  cVar9 = '\0';
  uVar7 = *(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 0xc);
  uStack_20 = in_r3;
  __set_task_comm(uVar7,"kthreadd",0);
  ignore_signals(uVar7);
  iVar4 = (uint)(byte)(cVar9 << 4 | cVar10 << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  uVar5 = (uint)&uStack_20 & 0xffffe000;
  *(int *)(*(int *)(uVar5 + 0xc) + 0x40c) = *(int *)(*(int *)(uVar5 + 0xc) + 0x40c) + 1;
  *(undefined4 *)(*(int *)(uVar5 + 0xc) + 0x408) = 1;
  *(int *)(*(int *)(uVar5 + 0xc) + 0x40c) = *(int *)(*(int *)(uVar5 + 0xc) + 0x40c) + 1;
  *(uint *)(*(int *)(uVar5 + 0xc) + 0xc) = *(uint *)(*(int *)(uVar5 + 0xc) + 0xc) | 0x8000;
  *(byte *)(*(int *)(uVar5 + 0xc) + 0x1b4) = *(byte *)(*(int *)(uVar5 + 0xc) + 0x1b4) | 8;
LAB_c0430142:
  do {
    **(undefined4 **)(uVar5 + 0xc) = 1;
    if ((int **)DAT_c0808fe4 == &DAT_c0808fe4) {
      iVar4 = schedule(iVar4);
    }
    **(undefined4 **)(uVar5 + 0xc) = 0;
LAB_c0430158:
  } while ((int **)DAT_c0808fe4 == &DAT_c0808fe4);
  while( true ) {
    piVar2 = DAT_c0808fe4;
    piVar8 = DAT_c0808fe4 + -5;
    iVar4 = *DAT_c0808fe4;
    piVar6 = (int *)DAT_c0808fe4[1];
    *(int **)(iVar4 + 4) = piVar6;
    *piVar6 = iVar4;
    *piVar2 = (int)piVar2;
    piVar2[1] = (int)piVar2;
    iVar4 = kernel_thread(0xc042f901,piVar8,0x611);
    if (-1 < iVar4) break;
    piVar6 = piVar2 + -1;
    HintPreloadData(piVar6);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = 0;
    if (iVar3 == 0) {
      iVar4 = kfree(piVar8);
      break;
    }
    piVar2[-2] = iVar4;
    iVar4 = complete();
    if ((int **)DAT_c0808fe4 == &DAT_c0808fe4) goto LAB_c0430142;
  }
  goto LAB_c0430158;
}
