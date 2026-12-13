// 功能：构造 QPolygonF 对象。
// 名称：QPolygonF
// 地址：0x41b9a130
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygonF::QPolygonF(QPolygon const&) */

QPolygonF * __thiscall QPolygonF::QPolygonF(QPolygonF *this,QPolygon *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint in_fpscr;
  QPolygonF *local_20;
  QPolygon *local_1c;

  iVar4 = 0;
  *(undefined4 **)this = &QArrayData::shared_null;
  local_20 = this;
  local_1c = param_1;
  FUN_41b853c4(this,*(undefined4 *)(*(int *)param_1 + 4));
  while (iVar3 = *(int *)param_1, iVar4 < *(int *)(iVar3 + 4)) {
    iVar1 = iVar4 * 8;
    iVar4 = iVar4 + 1;
    puVar2 = (undefined4 *)(iVar3 + *(int *)(iVar3 + 0xc) + iVar1);
    local_20 = (QPolygonF *)VectorSignedToFloat(*puVar2,(byte)(in_fpscr >> 0x16) & 3);
    local_1c = (QPolygon *)VectorSignedToFloat(puVar2[1],(byte)(in_fpscr >> 0x16) & 3);
    FUN_41b56f48(this,&local_20);
  }
  return this;
}
