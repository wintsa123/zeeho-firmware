// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b75c78、FUN_41b75dbe、QTransform::QTransform、QTransform::map、QPainterPath::~QPainterPath，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b75670
// 地址：0x41b75670
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b75670(int param_1)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  float *pfStack_64;
  int local_60;
  undefined4 local_5c;
  QTransform aQStack_44 [44];

  FUN_41b75c78();
  local_60 = *(int *)(param_1 + 0x10);
  if (local_60 == 0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
    ;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4)
    ;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x74);
    pfStack_64 = *(float **)(param_1 + 0x14);
    iVar4 = *(int *)(param_1 + 4);
    if (uVar1 != 0) {
      if (uVar1 == 1) {
        pfVar2 = pfStack_64;
        for (iVar6 = 0; iVar6 < local_60; iVar6 = iVar6 + 1) {
          fVar8 = *(float *)(param_1 + 0x98);
          pfVar2[1] = *(float *)(param_1 + 0x9c) + pfVar2[1];
          *pfVar2 = *pfVar2 + fVar8;
          pfVar2 = pfVar2 + 2;
        }
      }
      else if (uVar1 == 2) {
        pfVar2 = pfStack_64;
        for (iVar6 = 0; iVar6 < local_60; iVar6 = iVar6 + 1) {
          fVar8 = *(float *)(param_1 + 0x7c);
          fVar10 = *(float *)(param_1 + 0x98);
          pfVar2[1] = *(float *)(param_1 + 0x9c) + *(float *)(param_1 + 0x8c) * pfVar2[1];
          *pfVar2 = fVar10 + fVar8 * *pfVar2;
          pfVar2 = pfVar2 + 2;
        }
      }
      else {
        if (0xf < uVar1) {
          local_68 = 0;
          if (iVar4 != 0) {
            local_68 = *(undefined4 *)(param_1 + 8);
          }
          local_5c = 7;
          FUN_41b75dbe(&local_70,(QVectorPath *)&local_68);
          QTransform::QTransform
                    (aQStack_44,*(float *)(param_1 + 0x7c),*(float *)(param_1 + 0x80),
                     *(float *)(param_1 + 0x84),*(float *)(param_1 + 0x88),
                     *(float *)(param_1 + 0x8c),*(float *)(param_1 + 0x90),
                     *(float *)(param_1 + 0x98),*(float *)(param_1 + 0x9c),
                     *(float *)(param_1 + 0x94));
          QTransform::map((QPainterPath *)&uStack_6c);
          uVar5 = local_70;
          local_70 = uStack_6c;
          uStack_6c = uVar5;
          QPainterPath::~QPainterPath((QPainterPath *)&uStack_6c);
          if (-1 < *(int *)(param_1 + 0x70) << 0x1e) {
            QPainterPath::setFillRule((QPainterPath *)&local_70,1);
          }
          uVar5 = *(undefined4 *)(param_1 + 0x74);
          *(undefined4 *)(param_1 + 0x74) = 0;
          iVar4 = QPainterPath::isEmpty((QPainterPath *)&local_70);
          if (iVar4 == 0) {
            FUN_41b758fc(param_1,&local_70);
          }
          else {
            *(undefined1 *)(param_1 + 0xa4) = 0;
          }
          *(undefined4 *)(param_1 + 0x74) = uVar5;
          QPainterPath::~QPainterPath((QPainterPath *)&local_70);
          QVectorPath::~QVectorPath((QVectorPath *)&local_68);
          return;
        }
        pfVar2 = pfStack_64;
        for (iVar6 = 0; iVar6 < local_60; iVar6 = iVar6 + 1) {
          fVar11 = pfVar2[1];
          fVar8 = *(float *)(param_1 + 0x88);
          fVar10 = *(float *)(param_1 + 0x7c);
          fVar9 = *(float *)(param_1 + 0x98);
          pfVar2[1] = *pfVar2 * *(float *)(param_1 + 0x80) + fVar11 * *(float *)(param_1 + 0x8c) +
                      *(float *)(param_1 + 0x9c);
          *pfVar2 = fVar11 * fVar8 + *pfVar2 * fVar10 + fVar9;
          pfVar2 = pfVar2 + 2;
        }
      }
    }
    fVar8 = *pfStack_64;
    pfVar2 = pfStack_64;
    fVar10 = pfStack_64[1];
    fVar9 = fVar8;
    fVar11 = pfStack_64[1];
    while (pfVar3 = pfVar2 + 2, pfVar3 < pfStack_64 + local_60 * 2) {
      fVar7 = *pfVar3;
      if (fVar7 < fVar9) {
        fVar9 = fVar7;
      }
      else if (fVar8 < fVar7) {
        fVar8 = fVar7;
      }
      fVar7 = pfVar2[3];
      pfVar2 = pfVar3;
      if (fVar7 < fVar11) {
        fVar11 = fVar7;
      }
      else if (fVar10 < fVar7) {
        fVar10 = fVar7;
      }
    }
    fVar8 = fVar8 - fVar9;
    *(float *)(param_1 + 0x4c) = fVar9;
    *(float *)(param_1 + 0x50) = fVar11;
    fVar10 = fVar10 - fVar11;
    *(float *)(param_1 + 0x54) = fVar8;
    *(float *)(param_1 + 0x58) = fVar10;
    if ((*(char *)(param_1 + 0xa5) != '\0') ||
       ((((-32767.0 <= fVar9 && (fVar9 + fVar8 <= 32767.0)) && (-32767.0 <= fVar11)) &&
        (((fVar11 + fVar10 <= 32767.0 && (fVar8 <= 32767.0)) && (fVar10 <= 32767.0)))))) {
      uVar5 = 0;
      if (iVar4 != 0) {
        uVar5 = *(undefined4 *)(param_1 + 8);
      }
      FUN_41b7547a(param_1,pfStack_64,uVar5);
    }
    else {
      uVar5 = 0;
      if (iVar4 != 0) {
        uVar5 = *(undefined4 *)(param_1 + 8);
      }
      FUN_41b759ce(param_1,pfStack_64,uVar5);
    }
  }
  return;
}
