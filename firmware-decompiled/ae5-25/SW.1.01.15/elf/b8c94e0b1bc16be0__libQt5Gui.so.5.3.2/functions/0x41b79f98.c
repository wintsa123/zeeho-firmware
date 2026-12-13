// 功能：QPaintEngine：绘制 Lines。
// 名称：drawLines
// 地址：0x41b79f98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::drawLines(QLineF const*, int) */

void __thiscall QPaintEngine::drawLines(QPaintEngine *this,QLineF *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  QPen aQStack_3c [4];
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  iVar2 = 0;
  do {
    if (param_2 <= iVar2) {
      return;
    }
    local_38 = *(float *)param_1;
    local_30 = *(float *)(param_1 + 8);
    fVar3 = local_38 - local_30;
    local_34 = *(float *)(param_1 + 4);
    local_2c = *(float *)(param_1 + 0xc);
    if (fVar3 < 0.0) {
      fVar3 = -fVar3;
    }
    if (1e-05 < fVar3) {
LAB_41b7a03e:
      (**(code **)(*(int *)this + 0x38))(this,&local_38,2,3);
    }
    else {
      fVar3 = local_34 - local_2c;
      if (fVar3 < 0.0) {
        fVar3 = -fVar3;
      }
      if (1e-05 < fVar3) goto LAB_41b7a03e;
      QPaintEngineState::pen();
      iVar1 = QPen::capStyle(aQStack_3c);
      QPen::~QPen(aQStack_3c);
      if (iVar1 != 0) {
        (**(code **)(*(int *)this + 0x30))(this,&local_38,1);
      }
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 0x10;
  } while( true );
}
