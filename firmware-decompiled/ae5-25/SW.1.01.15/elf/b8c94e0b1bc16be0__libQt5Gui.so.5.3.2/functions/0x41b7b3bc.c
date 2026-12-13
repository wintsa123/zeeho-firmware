// 功能：QPaintEngineEx：绘制 Lines。
// 名称：drawLines
// 地址：0x41b7b3bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawLines(QLineF const*, int) */

void __thiscall QPaintEngineEx::drawLines(QPaintEngineEx *this,QLineF *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  QLineF *pQVar3;
  undefined *local_44;
  QLineF *pQStack_40;
  int local_3c;
  undefined4 uStack_38;

  pQStack_40 = param_1;
  for (iVar2 = param_2 << 1; 0 < iVar2; iVar2 = iVar2 + -0x20) {
    iVar1 = *(int *)(this + 4);
    local_44 = &DAT_41bfa3cc;
    local_3c = iVar2;
    if (0x1f < iVar2) {
      local_3c = 0x20;
    }
    uStack_38 = 8;
    if (iVar1 != 0) {
      iVar1 = iVar1 + -4;
    }
    pQVar3 = pQStack_40 + 0x100;
    (**(code **)(*(int *)this + 100))(this,(QVectorPath *)&local_44,iVar1 + 0x20);
    QVectorPath::~QVectorPath((QVectorPath *)&local_44);
    pQStack_40 = pQVar3;
  }
  return;
}
