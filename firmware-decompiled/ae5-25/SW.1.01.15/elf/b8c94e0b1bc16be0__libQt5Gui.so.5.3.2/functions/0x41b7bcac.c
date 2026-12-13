// 功能：功能未能确认；可见对 QPainterPath::isEmpty、qtVectorPathForPath 的调用。
// 名称：clip
// 地址：0x41b7bcac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::clip(QPainterPath const&, Qt::ClipOperation) */

void __thiscall QPaintEngineEx::clip(QPaintEngineEx *this,QPainterPath *param_1,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;

  iVar1 = QPainterPath::isEmpty(param_1);
  if (iVar1 == 0) {
    pcVar3 = *(code **)(*(int *)this + 0x68);
    uVar2 = qtVectorPathForPath(param_1);
    (*pcVar3)(this,uVar2,param_3);
  }
  else {
    local_3c = 0;
    uStack_38 = 0;
    local_34 = 0;
    local_30 = 7;
    (**(code **)(*(int *)this + 0x68))(this,(QVectorPath *)&local_3c,param_3);
    QVectorPath::~QVectorPath((QVectorPath *)&local_3c);
  }
  return;
}
