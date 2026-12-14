// 功能：实现 clip：处理相关业务逻辑；调用 QRasterPaintEngine::clip、FUN_41b7defe、QTransform::type、QVectorPath::isRect<float>、QTransform::mapRect，操作全局量 LAB_41b81bf2、LAB_41b817d6_1，根据条件分支处理，读写参数对象字段。
// 名称：clip
// 地址：0x41b81b2c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRasterPaintEngine::clip(QVectorPath const&, Qt::ClipOperation) */

void __thiscall QRasterPaintEngine::clip(QRasterPaintEngine *this,undefined4 *param_1,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  float *pfVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  void *pvStack_34;
  undefined4 local_30;

  iVar10 = *(int *)(this + 0x10);
  iVar2 = FUN_41b7defe();
  if (((param_3 != 2) || (*(int *)(iVar2 + 0x224) == 0)) ||
     ((*(byte *)(*(int *)(iVar2 + 0x224) + 0x38) & 6) != 0)) {
    iVar3 = QTransform::type((QTransform *)(iVar2 + 0x6c));
    if ((iVar3 < 3) &&
       ((pfVar9 = (float *)param_1[1], (param_1[3] & 0x1f) == 0x11 ||
        ((bVar1 = QVectorPath::isRect<float>(pfVar9,param_1[2]), bVar1 &&
         ((piVar5 = (int *)*param_1, piVar5 == (int *)0x0 ||
          (((*piVar5 == 0 && (piVar5[1] == 1)) && ((piVar5[2] == 1 && (piVar5[3] == 1)))))))))))) {
      local_58 = *pfVar9;
      local_54 = pfVar9[1];
      local_50 = pfVar9[4] - local_58;
      local_4c = pfVar9[5] - local_54;
      QTransform::mapRect((QTransform *)(iVar2 + 0x6c),(QRectF *)&local_58);
      local_48 = extraout_s0;
      local_44 = extraout_s1;
      local_40 = extraout_s2;
      local_3c = extraout_s3;
      FUN_41b850b0(&local_38,&local_48);
      iVar3 = setClipRectInDeviceCoords(this,&local_38,param_3);
      if (iVar3 != 0) {
        return;
      }
    }
    if (param_3 == 0) {
      FUN_41b7ff1e(iVar2);
      goto LAB_41b81bf2;
    }
  }
  iVar3 = *(int *)(iVar10 + 0x334);
  if ((param_3 == 2) && (iVar6 = *(int *)(iVar2 + 0x224), iVar6 != 0)) {
    uVar7 = 2;
  }
  else {
    iVar6 = iVar3;
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    else {
      uVar7 = 2;
    }
  }
  uVar11 = *(undefined4 *)(*(int *)(iVar10 + 0x120) + 0x1c);
  pvVar4 = operator_new(0x3c);
  FUN_41b7fe58(pvVar4,uVar11);
  FUN_41b814c8(pvVar4);
  local_38 = iVar6;
  pvStack_34 = pvVar4;
  local_30 = uVar7;
  FUN_41b85198(this);
  uVar7 = FUN_41b75b02(*(undefined4 *)(iVar10 + 0x11c),param_1);
  FUN_41b7f824(iVar10,uVar7,&LAB_41b817d6_1,&local_38,0);
  FUN_41b7ff50(pvVar4);
  if (((int)((uint)*(byte *)(iVar2 + 0x22c) << 0x1f) < 0) &&
     (pvVar8 = *(void **)(iVar2 + 0x224), pvVar8 != (void *)0x0)) {
    FUN_41b7fe98(pvVar8);
    operator_delete(pvVar8);
  }
  *(void **)(iVar2 + 0x224) = pvVar4;
  *(byte *)(iVar2 + 0x22c) = *(byte *)(iVar2 + 0x22c) | 1;
LAB_41b81bf2:
  FUN_41b80208(iVar10,iVar2);
  return;
}
