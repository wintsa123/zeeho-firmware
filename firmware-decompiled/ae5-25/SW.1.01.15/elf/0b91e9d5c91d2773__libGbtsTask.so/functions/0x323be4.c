// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00323be4
// 地址：0x323be4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00323be4(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint unaff_r6;
  int iVar3;
  uint uVar4;
  uint *unaff_r8;
  int *in_r12;
  int iVar5;
  int *piVar6;

  *in_r12 = (unaff_r6 >> 0x1b) << 1;
  iVar5 = param_2 * 0x4000 + 0x40;
  uVar1 = iVar5 * 0x8000;
  iVar2 = (param_3 + param_2 * 0x4000 + 0x31) * 2;
  iVar3 = param_3 + iVar5 * -0x8000;
  iVar5 = (param_3 << 9) >> 0x13;
  uVar4 = iVar3 + 6;
  do {
    *unaff_r8 = uVar1;
    unaff_r8 = unaff_r8 + 1;
    *(int *)((int)register0x00000054 + -4) = iVar3;
    *(uint *)((int)register0x00000054 + -8) = uVar1;
    *(int *)((int)register0x00000054 + -0xc) = iVar5;
    *(int *)((int)register0x00000054 + -0x10) = iVar5 << 0x1c;
    *(int *)((int)register0x00000054 + -0x14) = iVar2;
    piVar6 = (int *)(uVar4 + 4);
    uVar1 = *piVar6 + 0x6c;
    uVar4 = uVar1 >> 0x1f;
    *(short *)(*piVar6 + 0x8c) = (short)uVar1;
    iVar2 = uVar4 << 0xc;
    iVar3 = 0;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    iVar5 = 0;
  } while( true );
}
