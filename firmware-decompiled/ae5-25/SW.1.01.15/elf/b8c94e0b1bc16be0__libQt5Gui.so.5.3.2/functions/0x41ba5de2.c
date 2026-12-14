// 功能：实现 mapRect：处理相关业务逻辑；调用 QTransform::mapRect、FUN_41b8ed76、FUN_41ba31e8、QPainterPath::QPainterPath、QPainterPath::addRect，操作全局量 LAB_41ba5fe4、LAB_41ba5ece，根据条件分支处理，读写参数对象字段。
// 名称：mapRect
// 地址：0x41ba5de2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTransform::mapRect(QRectF const&) const */

float __thiscall QTransform::mapRect(QTransform *this,QRectF *param_1)

{
  uint uVar1;
  int iVar2;
  uint extraout_r3;
  float extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  QPainterPath aQStack_28 [4];
  QPainterPath aQStack_24 [4];
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = FUN_41b8ed76();
  if ((int)uVar1 < 2) {
    return *(float *)(this + 0x10) + *(float *)param_1;
  }
  if (uVar1 == 2) {
    fVar6 = *(float *)(this + 0x10) + *(float *)this * *(float *)param_1;
    fVar8 = *(float *)this * *(float *)(param_1 + 8);
    if (fVar8 < 0.0) {
      return fVar6 + fVar8;
    }
    return fVar6;
  }
  if (0xf < (int)uVar1) {
    iVar2 = FUN_41ba31e8(param_1,this);
    uVar1 = extraout_r3;
    if (iVar2 != 0) {
      QPainterPath::QPainterPath(aQStack_28);
      QPainterPath::addRect(aQStack_28,param_1);
      map(aQStack_24);
      QPainterPath::boundingRect(aQStack_24);
      local_20 = extraout_s0;
      local_1c = extraout_s1;
      local_18 = extraout_s2;
      local_14 = extraout_s3;
      QPainterPath::~QPainterPath(aQStack_24);
      QPainterPath::~QPainterPath(aQStack_28);
      return local_20;
    }
  }
  fVar6 = *(float *)param_1;
  fVar8 = *(float *)(param_1 + 4);
  if (uVar1 == 4) {
LAB_41ba5fe4:
    fVar7 = fVar8 * *(float *)(this + 8) + fVar6 * *(float *)this + *(float *)(this + 0x10);
    fVar5 = fVar8 * *(float *)(this + 0xc) + fVar6 * *(float *)(this + 4) + *(float *)(this + 0x14);
    if (uVar1 == 0x10) {
      fVar3 = fVar8 * *(float *)(this + 0x1c) + fVar6 * *(float *)(this + 0x18) +
              *(float *)(this + 0x20);
      if (fVar3 < 0.0001) {
        fVar3 = 0.0001;
      }
      fVar7 = fVar7 * (1.0 / fVar3);
      fVar5 = fVar5 * (1.0 / fVar3);
    }
  }
  else {
    if (uVar1 < 5) {
      if (uVar1 == 2) {
        fVar7 = *(float *)(this + 0x10) + fVar6 * *(float *)this;
        fVar5 = *(float *)(this + 0x14) + fVar8 * *(float *)(this + 0xc);
        goto LAB_41ba5ece;
      }
    }
    else if ((uVar1 == 8) || (uVar1 == 0x10)) goto LAB_41ba5fe4;
    fVar5 = 0.0;
    fVar7 = fVar5;
  }
LAB_41ba5ece:
  fVar3 = fVar6 + *(float *)(param_1 + 8);
  local_20 = fVar7;
  if (uVar1 == 4) {
LAB_41ba60ba:
    fVar9 = fVar8 * *(float *)(this + 8) + fVar3 * *(float *)this + *(float *)(this + 0x10);
    fVar4 = fVar8 * *(float *)(this + 0xc) + fVar3 * *(float *)(this + 4) + *(float *)(this + 0x14);
    if (uVar1 == 0x10) {
      fVar10 = fVar8 * *(float *)(this + 0x1c) + fVar3 * *(float *)(this + 0x18) +
               *(float *)(this + 0x20);
      if (fVar10 < 0.0001) {
        fVar10 = 0.0001;
      }
      fVar9 = fVar9 * (1.0 / fVar10);
      fVar4 = fVar4 * (1.0 / fVar10);
    }
LAB_41ba6142:
    if (fVar9 <= fVar7) {
      local_20 = fVar9;
    }
    if (fVar4 <= fVar5) goto LAB_41ba5ef6;
    if (fVar9 <= fVar7) goto LAB_41ba5f1a;
  }
  else {
    if (uVar1 < 5) {
      if (uVar1 == 2) {
        fVar9 = *(float *)(this + 0x10) + fVar3 * *(float *)this;
        fVar4 = *(float *)(this + 0x14) + fVar8 * *(float *)(this + 0xc);
        goto LAB_41ba6142;
      }
    }
    else if ((uVar1 == 8) || (uVar1 == 0x10)) goto LAB_41ba60ba;
    fVar9 = fVar7;
    fVar4 = fVar5;
LAB_41ba5ef6:
LAB_41ba5f1a:
    if (fVar5 < fVar4) {
    }
  }
  fVar8 = fVar8 + *(float *)(param_1 + 0xc);
  if (uVar1 == 4) {
LAB_41ba618c:
    fVar9 = fVar8 * *(float *)(this + 8) + fVar3 * *(float *)this + *(float *)(this + 0x10);
    if (uVar1 == 0x10) {
      fVar7 = fVar8 * *(float *)(this + 0x1c) + fVar3 * *(float *)(this + 0x18) +
              *(float *)(this + 0x20);
      if (fVar7 < 0.0001) {
        fVar7 = 0.0001;
      }
      fVar9 = fVar9 * (1.0 / fVar7);
    }
  }
  else if (uVar1 < 5) {
    if (uVar1 == 2) {
      fVar9 = *(float *)(this + 0x10) + fVar3 * *(float *)this;
    }
  }
  else if ((uVar1 == 8) || (uVar1 == 0x10)) goto LAB_41ba618c;
  if (fVar9 <= local_20) {
    local_20 = fVar9;
  }
  if (uVar1 != 4) {
    if (uVar1 < 5) {
      if (uVar1 == 2) {
        fVar9 = *(float *)(this + 0x10) + fVar6 * *(float *)this;
      }
      goto LAB_41ba5f88;
    }
    if ((uVar1 != 8) && (uVar1 != 0x10)) goto LAB_41ba5f88;
  }
  fVar9 = fVar8 * *(float *)(this + 8) + fVar6 * *(float *)this + *(float *)(this + 0x10);
  if (uVar1 == 0x10) {
    fVar6 = fVar8 * *(float *)(this + 0x1c) + fVar6 * *(float *)(this + 0x18) +
            *(float *)(this + 0x20);
    if (fVar6 < 0.0001) {
      fVar6 = 0.0001;
    }
    fVar9 = fVar9 * (1.0 / fVar6);
  }
LAB_41ba5f88:
  if (fVar9 <= local_20) {
    local_20 = fVar9;
  }
  return local_20;
}
