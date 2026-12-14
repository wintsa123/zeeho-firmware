// 功能：实现 boundingRect：处理相关业务逻辑；调用 QPolygon::boundingRect，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：boundingRect
// 地址：0x41b998ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::boundingRect() const */

void QPolygon::boundingRect(void)

{
  int *piVar1;
  int *in_r0;
  int *in_r1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar4 = *in_r1;
  if (*(int *)(iVar4 + 4) == 0) {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = -1;
    in_r0[3] = -1;
  }
  else {
    iVar9 = iVar4 + *(int *)(iVar4 + 0xc);
    iVar2 = *(int *)(iVar4 + *(int *)(iVar4 + 0xc));
    piVar1 = (int *)(iVar9 + 4);
    iVar3 = *piVar1;
    iVar6 = iVar3;
    iVar7 = iVar2;
    for (iVar5 = 1; iVar5 < *(int *)(iVar4 + 4); iVar5 = iVar5 + 1) {
      iVar8 = *(int *)(iVar9 + iVar5 * 8);
      if (iVar7 <= iVar8) {
        if (iVar2 < iVar8) {
          iVar2 = iVar8;
        }
        iVar8 = iVar7;
      }
      iVar7 = iVar8;
      iVar8 = piVar1[iVar5 * 2];
      if (iVar6 <= iVar8) {
        if (iVar3 < iVar8) {
          iVar3 = iVar8;
        }
        iVar8 = iVar6;
      }
      iVar6 = iVar8;
    }
    *in_r0 = iVar7;
    in_r0[1] = iVar6;
    in_r0[2] = iVar2;
    in_r0[3] = iVar3;
  }
  return;
}
