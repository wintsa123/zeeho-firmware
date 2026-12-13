// 功能：QPaintEngineEx：绘制 Lines。
// 名称：drawLines
// 地址：0x41b7b348
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawLines(QLine const*, int) */

void __thiscall QPaintEngineEx::drawLines(QPaintEngineEx *this,QLine *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  QLine *pQVar3;
  int iVar4;
  uint in_fpscr;
  undefined4 uVar5;
  undefined *local_13c;
  undefined4 *puStack_138;
  int local_134;
  undefined4 local_130;
  undefined4 local_118 [64];

  for (iVar4 = param_2 << 1; 0 < iVar4; iVar4 = iVar4 + -0x20) {
    puStack_138 = local_118;
    local_134 = iVar4;
    if (0x1f < iVar4) {
      local_134 = 0x20;
    }
    puVar1 = puStack_138;
    pQVar3 = param_1;
    do {
      uVar5 = *(undefined4 *)pQVar3;
      pQVar3 = pQVar3 + 4;
      uVar5 = VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      *puVar1 = uVar5;
      puVar1 = puVar1 + 1;
    } while (pQVar3 != param_1 + local_134 * 8);
    iVar2 = *(int *)(this + 4);
    local_130 = 8;
    local_13c = &DAT_41bfa3cc;
    if (iVar2 != 0) {
      iVar2 = iVar2 + -4;
    }
    (**(code **)(*(int *)this + 100))(this,(QVectorPath *)&local_13c,iVar2 + 0x20);
    param_1 = param_1 + 0x100;
    QVectorPath::~QVectorPath((QVectorPath *)&local_13c);
  }
  return;
}
