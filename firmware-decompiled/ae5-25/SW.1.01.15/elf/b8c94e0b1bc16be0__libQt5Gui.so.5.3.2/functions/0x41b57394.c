// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af4e54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b57394
// 地址：0x41b57394
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b57394(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  short sVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;

  if (param_7 != 0x100) {
    iVar5 = param_7 * 0xff >> 8;
    for (iVar7 = 0; iVar7 < param_6; iVar7 = iVar7 + 1) {
      for (iVar6 = 0; iVar6 < param_5; iVar6 = iVar6 + 1) {
        uVar3 = *(uint *)(param_3 + iVar6 * 4);
        uVar9 = iVar5 * (uVar3 & 0xff00ff);
        uVar3 = iVar5 * (uVar3 >> 8 & 0xff00ff);
        uVar3 = uVar3 + 0x800080 + (uVar3 >> 8 & 0xff00ff);
        sVar1 = FUN_41af4e54(uVar9 + 0x800080 + (uVar9 >> 8 & 0xff00ff) >> 8 & 0xff00ff |
                             uVar3 & 0xff00ff00);
        uVar9 = (uint)*(ushort *)(param_1 + iVar6 * 2);
        uVar3 = 0x100 - (uVar3 >> 0x18);
        *(ushort *)(param_1 + iVar6 * 2) =
             sVar1 + ((ushort)((uVar3 >> 2) * (uVar9 & 0xfffff81f) >> 6) & 0xf81f |
                     (ushort)(uVar3 * (uVar9 & 0x7e0) >> 8) & 0x7e0);
      }
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
    }
    return;
  }
  for (iVar5 = 0; iVar5 < param_6; iVar5 = iVar5 + 1) {
    for (iVar7 = 0; iVar7 < param_5; iVar7 = iVar7 + 1) {
      uVar3 = *(uint *)(param_3 + iVar7 * 4);
      uVar9 = uVar3 >> 0x18;
      if (uVar9 == 0xff) {
        uVar2 = FUN_41af4e54();
        *(undefined2 *)(param_1 + iVar7 * 2) = uVar2;
      }
      else if (uVar9 != 0) {
        uVar4 = (uint)*(ushort *)(param_1 + iVar7 * 2);
        iVar6 = 0xff - uVar9;
        uVar8 = iVar6 * (uVar4 & 0xfffff800);
        uVar10 = iVar6 * (uVar4 & 0x7e0);
        uVar9 = (uVar4 & 0x1f) * iVar6;
        *(ushort *)(param_1 + iVar7 * 2) =
             ((ushort)(uVar3 >> 8) & 0xf800) + (short)(uVar8 + 0x8000 + (uVar8 >> 8) >> 8) & 0xf800
             | ((ushort)(uVar3 >> 5) & 0x7e0) + (short)(uVar10 + 0x400 + (uVar10 >> 8) >> 8) & 0x7e0
             | (short)((uVar3 & 0xff) >> 3) + (short)(uVar9 + 0x10 + (uVar9 >> 8) >> 8);
      }
    }
    param_1 = param_1 + param_2;
    param_3 = param_3 + param_4;
  }
  return;
}
