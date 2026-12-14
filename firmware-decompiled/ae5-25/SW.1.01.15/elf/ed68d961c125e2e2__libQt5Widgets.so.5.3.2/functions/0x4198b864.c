// 功能：实现 ensureVisible：处理相关业务逻辑；调用 QScroller::ensureVisible、FUN_4198abf2、FUN_41989af8、FUN_41989b22、QRectF::contains，操作全局量 LAB_4198b948、LAB_4198b970，根据条件分支处理，读写参数对象字段。
// 名称：ensureVisible
// 地址：0x4198b864
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScroller::ensureVisible(QRectF const&, float, float, int) */

void __thiscall
QScroller::ensureVisible(QScroller *this,QRectF *param_1,float param_2,float param_3,int param_4)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_58;
  float local_54;
  undefined8 local_50;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  iVar2 = *(int *)(this + 8);
  if (*(int *)(iVar2 + 0x48) - 1U < 2) {
    return;
  }
  if (*(int *)(iVar2 + 0x48) == 0) {
    local_38 = 0.0;
    local_34 = 0.0;
    iVar1 = FUN_4198abf2(iVar2,(QRectF *)&local_38);
    if (iVar1 == 0) {
      return;
    }
  }
  fVar3 = (float)FUN_41989af8(iVar2);
  local_54 = (float)FUN_41989b22(iVar2,2);
  local_48 = *(float *)param_1 - param_2;
  local_44 = *(float *)(param_1 + 4) - param_3;
  local_40 = param_2 + param_2 + *(float *)(param_1 + 8);
  local_3c = param_3 + param_3 + *(float *)(param_1 + 0xc);
  fVar6 = *(float *)(iVar2 + 0x1c);
  fVar5 = *(float *)(iVar2 + 0x20);
  local_58 = fVar3;
  local_38 = fVar3;
  local_34 = local_54;
  local_30 = fVar6;
  local_2c = fVar5;
  iVar1 = QRectF::contains((QRectF *)&local_38);
  if (iVar1 != 0) {
    return;
  }
  fVar3 = *(float *)(param_1 + 8);
  local_50._0_4_ = local_58;
  local_50._4_4_ = local_54;
  if (fVar3 <= local_30) {
    if (local_40 <= local_30) {
      fVar3 = local_48;
      if (local_48 <= local_38) {
        if (local_38 + local_30 <= local_48 + local_40) goto LAB_4198b948;
        fVar3 = (local_48 + local_40) - fVar6;
      }
    }
    else {
      fVar3 = (*(float *)param_1 + fVar3 * 0.5) - local_30 * 0.5;
    }
    local_50._0_4_ = fVar3;
  }
  else {
    fVar4 = *(float *)param_1;
    if (fVar4 <= local_38) {
      if (local_38 + local_30 <= fVar4 + fVar3) goto LAB_4198b948;
      fVar4 = (fVar4 + fVar3) - fVar6;
    }
    local_50._0_4_ = fVar4;
  }
LAB_4198b948:
  fVar3 = *(float *)(param_1 + 0xc);
  if (fVar3 <= local_2c) {
    if (local_3c <= local_2c) {
      fVar3 = local_44;
      if (local_44 <= local_34) {
        if (local_34 + local_2c <= local_44 + local_3c) goto LAB_4198b970;
        fVar3 = (local_44 + local_3c) - fVar5;
      }
    }
    else {
      fVar3 = (*(float *)(param_1 + 4) + fVar3 * 0.5) - local_2c * 0.5;
    }
    local_50._4_4_ = fVar3;
  }
  else {
    fVar6 = *(float *)(param_1 + 4);
    if (fVar6 <= local_34) {
      if (local_34 + local_2c <= fVar6 + fVar3) goto LAB_4198b970;
      fVar6 = (fVar6 + fVar3) - fVar5;
    }
    local_50._0_4_ = fVar6;
  }
LAB_4198b970:
  local_50 = FUN_4198bb84((QPointF *)&local_50,iVar2 + 0x24);
  iVar2 = FUN_4195f63c((QPointF *)&local_50,&local_58);
  if (iVar2 == 0) {
    scrollTo(this,(QPointF *)&local_50,param_4);
  }
  return;
}
