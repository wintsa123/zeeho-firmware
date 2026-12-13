// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00016f48
// 地址：0x16f48
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_00016f48(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;

  iVar3 = *(int *)(param_7 + 0xc);
  iVar10 = *(int *)(param_7 + 0x1c);
  iVar11 = *(int *)(param_7 + 0x20);
  iVar4 = *(int *)(param_7 + 0x10);
  iVar5 = *(int *)(param_7 + 0x14);
  iVar6 = *(int *)(param_7 + 0x18);
  if (0 < param_6) {
    puVar13 = (undefined2 *)(param_1 + -2);
    puVar12 = (undefined2 *)(param_2 + -2);
    iVar7 = 1;
    iVar2 = 0;
    do {
      iVar9 = (uint)*(byte *)(param_5 + iVar2 * 2) + (uint)*(byte *)(param_5 + iVar7);
      iVar8 = iVar2 * 2;
      iVar1 = (uint)*(byte *)(param_3 + iVar7) + (uint)*(byte *)(param_3 + iVar2 * 2);
      iVar2 = iVar2 + 1;
      iVar8 = (uint)*(byte *)(param_4 + iVar7) + (uint)*(byte *)(param_4 + iVar8);
      iVar7 = iVar7 + 2;
      puVar13 = puVar13 + 1;
      *puVar13 = (short)((uint)(iVar8 * iVar5 + iVar9 * iVar3 + iVar1 * iVar4 + 0x800200) >> 10);
      puVar12 = puVar12 + 1;
      *puVar12 = (short)((uint)(iVar8 * iVar11 + iVar9 * iVar6 + iVar1 * iVar10 + 0x800200) >> 10);
    } while (param_6 != iVar2);
  }
  return;
}
