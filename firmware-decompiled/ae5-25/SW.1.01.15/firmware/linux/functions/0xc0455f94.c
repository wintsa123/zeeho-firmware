// 功能：收集任务退出时的记账数据：可选遍历 mm 的 VMA 累加虚拟内存大小，记录退出码、信号状态、cputime 和内存统计到 acct 结构。
// 名称：acct_collect
// 地址：0xc0455f94
// 组件：Linux
// 反编译器：Ghidra 12.2

void acct_collect(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uStack_28;
  int iStack_24;
  uint uStack_20;
  int iStack_1c;

  iVar4 = *(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc);
  iVar7 = *(int *)(iVar4 + 0x338);
  uVar8 = 0;
  if ((param_2 != 0) && (iVar4 = *(int *)(iVar4 + 0x178), uVar8 = 0, iVar4 != 0)) {
    down_read(iVar4 + 0x38);
    puVar2 = *(undefined4 **)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x178);
    piVar5 = (int *)*puVar2;
    if (piVar5 == (int *)0x0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      do {
        iVar4 = *piVar5;
        piVar1 = piVar5 + 1;
        piVar5 = (int *)piVar5[2];
        uVar8 = uVar8 + (*piVar1 - iVar4);
      } while (piVar5 != (int *)0x0);
    }
    up_read(puVar2 + 0xe);
  }
  disableIRQinterrupts();
  if (param_2 != 0) {
    *(uint *)(iVar7 + 0x268) = uVar8 >> 10;
  }
  uVar8 = (uint)&uStack_28 & 0xffffe000;
  iVar4 = *(int *)(uVar8 + 0xc);
  if (-1 < *(int *)(iVar4 + 0x1a0)) {
    *(undefined4 *)(iVar7 + 0x264) = param_1;
    iVar4 = *(int *)(uVar8 + 0xc);
    iVar3 = *(int *)(iVar4 + 0xc);
    if (-1 < iVar3 << 0x19) goto LAB_c0456018;
    *(uint *)(iVar7 + 0x260) = *(uint *)(iVar7 + 0x260) | 1;
    iVar4 = *(int *)(uVar8 + 0xc);
  }
  iVar3 = *(int *)(iVar4 + 0xc);
LAB_c0456018:
  if (iVar3 << 0x17 < 0) {
    *(uint *)(iVar7 + 0x260) = *(uint *)(iVar7 + 0x260) | 2;
    iVar4 = *(int *)(uVar8 + 0xc);
    iVar3 = *(int *)(iVar4 + 0xc);
  }
  if (iVar3 << 0x16 < 0) {
    *(uint *)(iVar7 + 0x260) = *(uint *)(iVar7 + 0x260) | 8;
    iVar4 = *(int *)(uVar8 + 0xc);
    iVar3 = *(int *)(iVar4 + 0xc);
  }
  if (iVar3 << 0x15 < 0) {
    *(uint *)(iVar7 + 0x260) = *(uint *)(iVar7 + 0x260) | 0x10;
    iVar4 = *(int *)(uVar8 + 0xc);
  }
  task_cputime(iVar4,&uStack_28,&uStack_20);
  uVar8 = *(uint *)(iVar7 + 0x270);
  uVar6 = *(uint *)(iVar7 + 0x278);
  *(uint *)(iVar7 + 0x270) = uVar8 + uStack_28;
  *(uint *)(iVar7 + 0x274) = *(int *)(iVar7 + 0x274) + iStack_24 + (uint)CARRY4(uVar8,uStack_28);
  *(uint *)(iVar7 + 0x278) = uVar6 + uStack_20;
  *(uint *)(iVar7 + 0x27c) = iStack_1c + *(int *)(iVar7 + 0x27c) + (uint)CARRY4(uVar6,uStack_20);
  *(int *)(iVar7 + 0x280) =
       *(int *)(iVar7 + 0x280) + *(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x2c8);
  *(int *)(iVar7 + 0x284) =
       *(int *)(iVar7 + 0x284) + *(int *)(*(int *)(((uint)&uStack_28 & 0xffffe000) + 0xc) + 0x2cc);
  enableIRQinterrupts();
  return;
}
