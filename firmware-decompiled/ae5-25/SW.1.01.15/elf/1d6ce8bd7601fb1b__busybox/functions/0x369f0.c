// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000369f0
// 地址：0x369f0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000369f0(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  iVar5 = DAT_000d9a80;
  uVar1 = *(ushort *)(DAT_000d9a80 + param_2 * 2);
  iVar10 = *(int *)(DAT_000d9a80 + 0x47c);
  iVar9 = DAT_000d9a80 + (uint)uVar1;
  while (iVar6 = param_2 * 2, iVar6 <= iVar10) {
    if (iVar6 < iVar10) {
      uVar7 = (uint)*(ushort *)(iVar5 + param_2 * 4);
      uVar8 = (uint)*(ushort *)(iVar5 + param_2 * 4 + 2);
      uVar2 = *(ushort *)(param_1 + uVar7 * 4);
      uVar3 = *(ushort *)(param_1 + uVar8 * 4);
      if (uVar3 < uVar2) {
        iVar6 = iVar6 + 1;
      }
      else if ((uVar3 == uVar2) &&
              (*(byte *)(uVar8 + iVar5 + 0x1474) <= *(byte *)(uVar7 + iVar5 + 0x1474))) {
        iVar6 = iVar6 + 1;
      }
    }
    uVar3 = *(ushort *)(iVar5 + iVar6 * 2);
    uVar2 = *(ushort *)(param_1 + (uint)uVar1 * 4);
    uVar4 = *(ushort *)(param_1 + (uint)uVar3 * 4);
    if ((uVar2 < uVar4) ||
       ((uVar2 == uVar4 && (*(byte *)(iVar9 + 0x1474) <= *(byte *)(iVar5 + (uint)uVar3 + 0x1474)))))
    break;
    *(ushort *)(iVar5 + param_2 * 2) = uVar3;
    param_2 = iVar6;
  }
  *(ushort *)(iVar5 + param_2 * 2) = uVar1;
  return;
}
