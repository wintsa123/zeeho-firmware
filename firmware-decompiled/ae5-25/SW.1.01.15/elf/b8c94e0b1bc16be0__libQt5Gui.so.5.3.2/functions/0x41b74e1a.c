// 功能：实现 qt_memrotate270：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate270
// 地址：0x41b74e1a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate270(unsigned short const*, int, int, int, unsigned short*, int) */

void qt_memrotate270(ushort *param_1,int param_2,int param_3,int param_4,ushort *param_5,int param_6
                    )

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined2 *puVar14;
  int local_58;

  iVar5 = param_2 + 0x1f;
  if (iVar5 < 0) {
    iVar5 = param_2 + 0x3e;
  }
  iVar12 = 0;
  iVar6 = param_3 + 0x1f;
  iVar13 = 0;
  if (iVar6 < 0) {
    iVar6 = param_3 + 0x3e;
  }
  for (; iVar13 < iVar5 >> 5; iVar13 = iVar13 + 1) {
    iVar9 = iVar13 * 0x20 + 0x20;
    iVar8 = 0;
    if (param_2 <= iVar9) {
      iVar9 = param_2;
    }
    puVar2 = (undefined2 *)((int)param_5 + iVar12);
    uVar7 = param_3 - 0x21;
    local_58 = param_4 * (param_3 + -1);
    for (; iVar8 < iVar6 >> 5; iVar8 = iVar8 + 1) {
      puVar10 = puVar2;
      for (iVar4 = iVar13 * 0x20; iVar4 < iVar9; iVar4 = iVar4 + 1) {
        puVar14 = (undefined2 *)((int)param_1 + iVar4 * 2 + local_58);
        puVar3 = puVar10;
        for (iVar11 = uVar7 + 0x20; (int)(uVar7 & ~((int)uVar7 >> 0x1f)) <= iVar11;
            iVar11 = iVar11 + -1) {
          uVar1 = *puVar14;
          puVar14 = (undefined2 *)((int)puVar14 - param_4);
          *puVar3 = uVar1;
          puVar3 = puVar3 + 1;
        }
        puVar10 = (undefined2 *)((int)puVar10 + param_6);
      }
      puVar2 = puVar2 + 0x20;
      uVar7 = uVar7 - 0x20;
      local_58 = local_58 + param_4 * -0x20;
    }
    iVar12 = iVar12 + param_6 * 0x20;
  }
  return;
}
