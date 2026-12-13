// 功能：QPaintEngineEx：绘制 Polygon。
// 名称：drawPolygon
// 地址：0x41b7bb26
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawPolygon(QPoint const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QPaintEngineEx::drawPolygon(QPaintEngineEx *this,int param_1,int param_2,uint param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint in_fpscr;
  undefined4 uVar4;
  undefined4 local_454;
  undefined4 *puStack_450;
  int local_44c;
  uint uStack_448;
  undefined1 auStack_430 [8];
  undefined4 *local_428;
  undefined4 auStack_420 [257];

  FUN_41b7cb26(auStack_430,param_2 * 2);
  iVar3 = 0;
  puVar2 = local_428;
  while (iVar3 < param_2 * 2) {
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + 1;
    uVar4 = VectorSignedToFloat(*(undefined4 *)(param_1 + iVar1),(byte)(in_fpscr >> 0x16) & 3);
    *puVar2 = uVar4;
    puVar2 = puVar2 + 1;
  }
  if (param_4 < 4) {
    uStack_448 = (uint)*(ushort *)(&DAT_41bd1b48 + param_4 * 2);
  }
  else {
    uStack_448 = 0;
  }
  local_454 = 0;
  puStack_450 = local_428;
  local_44c = param_2;
  if (param_4 == 3) {
    iVar3 = *(int *)(this + 4);
    if (iVar3 != 0) {
      iVar3 = iVar3 + -4;
    }
    (**(code **)(*(int *)this + 100))(this,(QVectorPath *)&local_454,iVar3 + 0x20);
  }
  else {
    (**(code **)(*(int *)this + 0x5c))(this,(QVectorPath *)&local_454);
  }
  QVectorPath::~QVectorPath((QVectorPath *)&local_454);
  if (local_428 != auStack_420) {
    free(local_428);
  }
  return;
}
