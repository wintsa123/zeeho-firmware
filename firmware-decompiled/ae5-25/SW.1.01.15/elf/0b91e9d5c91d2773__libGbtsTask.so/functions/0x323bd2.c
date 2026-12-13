// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00323bd2
// 地址：0x323bd2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00323bf8) */
/* WARNING: Removing unreachable block (ram,0x00323bf4) */
/* WARNING: Removing unreachable block (ram,0x00323bfa) */

void FUN_00323bd2(int param_1)

{
  int iVar1;
  uint uVar2;
  int unaff_r4;
  uint unaff_r6;
  int iVar3;
  uint uVar4;
  uint *unaff_r8;
  int *in_r12;
  int iVar5;
  int *piVar6;

  iVar1 = (uint)*(ushort *)(unaff_r4 + 0x2a) * 0x4000;
  *in_r12 = ((unaff_r6 & 0x1ff) >> 4) << 1;
  iVar5 = iVar1 + 0x40;
  uVar2 = iVar5 * 0x8000;
  iVar1 = (param_1 + iVar1 + 0x31) * 2;
  iVar3 = param_1 + iVar5 * -0x8000;
  iVar5 = (param_1 << 9) >> 0x13;
  uVar4 = iVar3 + 6;
  do {
    *unaff_r8 = uVar2;
    unaff_r8 = unaff_r8 + 1;
    *(int *)((int)register0x00000054 + -4) = iVar3;
    *(uint *)((int)register0x00000054 + -8) = uVar2;
    *(int *)((int)register0x00000054 + -0xc) = iVar5;
    *(int *)((int)register0x00000054 + -0x10) = iVar5 << 0x1c;
    *(int *)((int)register0x00000054 + -0x14) = iVar1;
    piVar6 = (int *)(uVar4 + 4);
    uVar2 = *piVar6 + 0x6c;
    uVar4 = uVar2 >> 0x1f;
    *(short *)(*piVar6 + 0x8c) = (short)uVar2;
    iVar1 = uVar4 << 0xc;
    iVar3 = 0;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x14);
    iVar5 = 0;
  } while( true );
}
