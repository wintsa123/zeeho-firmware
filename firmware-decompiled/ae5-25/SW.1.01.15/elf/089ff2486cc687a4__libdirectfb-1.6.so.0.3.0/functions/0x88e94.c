// 功能：功能未能确认；检查 uVar7 与掩码 0xff00 按位与的结果是否为零。
// 名称：FUN_00088e94
// 地址：0x88e94
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00088e94(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar5 = *(int *)(param_1 + 0x170);
  iVar9 = *(int *)(param_1 + 0x158);
  iVar10 = *(int *)(param_1 + 0x168);
  if (*(int *)(param_1 + 0x80) != 0) {
    iVar6 = *(int *)(param_1 + 0xd8) + 3;
    iVar8 = *(int *)(param_1 + 0x80) * 3 + iVar6;
    do {
      iVar2 = iVar5 >> 0x10;
      iVar5 = iVar5 + iVar10;
      iVar4 = iVar9 + iVar2 * 8;
      if ((*(ushort *)(iVar4 + 6) & 0xf000) == 0) {
        uVar7 = *(ushort *)(iVar4 + 4);
        uVar1 = *(ushort *)(iVar9 + iVar2 * 8);
        uVar3 = *(ushort *)(iVar4 + 2);
        if ((uVar7 & 0xff00) != 0) {
          uVar7 = 0xff;
        }
        *(char *)(iVar6 + -2) = (char)uVar7;
        if ((uVar1 & 0xff00) != 0) {
          uVar1 = 0xff;
        }
        *(char *)(iVar6 + -1) = (char)uVar1;
        if ((uVar3 & 0xff00) != 0) {
          uVar3 = 0xff;
        }
        *(char *)(iVar6 + -3) = (char)uVar3;
      }
      iVar6 = iVar6 + 3;
    } while (iVar6 != iVar8);
  }
  return;
}
