// 功能：QPaintEngine：绘制 Polygon。
// 名称：drawPolygon
// 地址：0x41b7a05c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawPolygon(QPointF const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QPaintEngine::drawPolygon(QPaintEngine *this,undefined4 *param_1,int param_2,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_830;
  undefined4 auStack_828 [513];

  iVar6 = param_2;
  if (param_2 < 0x101) {
    local_830 = auStack_828;
    iVar5 = 0x100;
  }
  else {
    local_830 = malloc(param_2 << 3);
    iVar5 = param_2;
  }
  iVar3 = 0;
  puVar2 = local_830;
  while( true ) {
    if (param_2 <= iVar3) break;
    iVar3 = iVar3 + 1;
    uVar1 = FUN_41ad8038(*param_1);
    uVar4 = param_1[1];
    *puVar2 = uVar1;
    uVar1 = FUN_41ad8038(uVar4);
    puVar2[1] = uVar1;
    param_1 = param_1 + 2;
    puVar2 = puVar2 + 2;
  }
  (**(code **)(*(int *)this + 0x3c))(this,local_830,param_2,param_4,iVar5,iVar6);
  if (local_830 != auStack_828) {
    free(local_830);
  }
  return;
}
