// 功能：实现 qt_memrotate270：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：qt_memrotate270
// 地址：0x41b7501e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_memrotate270(quint24 const*, int, int, int, quint24*, int) */

void qt_memrotate270(quint24 *param_1,int param_2,int param_3,int param_4,quint24 *param_5,
                    int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  quint24 *pqVar6;
  quint24 *pqVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  quint24 *pqVar11;
  quint24 *pqVar12;
  int local_60;
  int local_5c;
  quint24 *local_58;

  iVar1 = param_2 + 0x1f;
  if (iVar1 < 0) {
    iVar1 = param_2 + 0x3e;
  }
  iVar2 = param_3 + 0x1f;
  if (iVar2 < 0) {
    iVar2 = param_3 + 0x3e;
  }
  local_60 = 0;
  for (iVar3 = 0; iVar3 < iVar1 >> 5; iVar3 = iVar3 + 1) {
    iVar4 = iVar3 * 0x20 + 0x20;
    if (param_2 <= iVar4) {
      iVar4 = param_2;
    }
    local_58 = param_5 + local_60;
    uVar5 = param_3 - 0x21;
    iVar10 = param_4 * (param_3 + -1);
    for (local_5c = 0; local_5c < iVar2 >> 5; local_5c = local_5c + 1) {
      pqVar11 = param_1 + iVar10 + iVar3 * 0x60;
      pqVar12 = local_58;
      for (iVar8 = iVar3 * 0x20; iVar8 < iVar4; iVar8 = iVar8 + 1) {
        pqVar6 = pqVar12;
        pqVar7 = pqVar11;
        for (iVar9 = uVar5 + 0x20; pqVar7 = pqVar7 + -param_4,
            (int)(uVar5 & ~((int)uVar5 >> 0x1f)) <= iVar9; iVar9 = iVar9 + -1) {
          *(undefined2 *)pqVar6 = *(undefined2 *)(pqVar7 + param_4);
          pqVar6[2] = pqVar7[param_4 + 2];
          pqVar6 = pqVar6 + 3;
        }
        pqVar11 = pqVar11 + 3;
        pqVar12 = pqVar12 + param_6;
      }
      uVar5 = uVar5 - 0x20;
      iVar10 = iVar10 + param_4 * -0x20;
      local_58 = local_58 + 0x60;
    }
    local_60 = local_60 + param_6 * 0x20;
  }
  return;
}
