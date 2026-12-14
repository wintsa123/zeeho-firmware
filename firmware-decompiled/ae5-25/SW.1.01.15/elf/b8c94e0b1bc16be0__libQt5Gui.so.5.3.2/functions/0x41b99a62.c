// 功能：实现 containsPoint：处理相关业务逻辑；调用 QPolygonF::containsPoint、FUN_41b997f4，操作全局量 LAB_41b99b1c，根据条件分支处理，包含循环遍历。
// 名称：containsPoint
// 地址：0x41b99a62
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygonF::containsPoint(QPointF const&, Qt::FillRule) const */

uint __thiscall QPolygonF::containsPoint(QPolygonF *this,undefined4 param_1,int param_3)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  uint local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;

  iVar2 = *(int *)this;
  if (*(int *)(iVar2 + 4) == 0) {
    return 0;
  }
  local_34 = 0;
  pfVar3 = (float *)(iVar2 + *(int *)(iVar2 + 0xc));
  local_30 = *pfVar3;
  local_2c = pfVar3[1];
  local_28 = *pfVar3;
  local_24 = pfVar3[1];
  for (iVar2 = 1; iVar4 = *(int *)this, iVar2 < *(int *)(iVar4 + 4); iVar2 = iVar2 + 1) {
    pfVar3 = (float *)(iVar4 + *(int *)(iVar4 + 0xc) + iVar2 * 8);
    FUN_41b997f4(&local_30,pfVar3,param_1);
    local_30 = *pfVar3;
    local_2c = pfVar3[1];
  }
  fVar5 = local_30 - local_28;
  if (fVar5 < 0.0) {
    fVar5 = -fVar5;
  }
  if (fVar5 <= 1e-05) {
    fVar5 = local_2c - local_24;
    if (fVar5 < 0.0) {
      fVar5 = -fVar5;
    }
    if (fVar5 <= 1e-05) goto LAB_41b99b1c;
  }
  FUN_41b997f4(&local_30,&local_28,param_1,&local_34);
LAB_41b99b1c:
  if (param_3 == 1) {
    uVar1 = 0;
    if (local_34 != 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = local_34 & 1;
  }
  return uVar1;
}
