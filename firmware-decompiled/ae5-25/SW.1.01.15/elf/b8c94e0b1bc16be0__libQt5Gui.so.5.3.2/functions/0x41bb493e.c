// 功能：实现 sizeHint：检查条件或比较数据并返回判断结果；调用 QGridLayoutEngine::sizeHint、hasDynamicConstraint、ensureColumnAndRowData、FUN_41bb5080、FUN_41bb5064，操作全局量 LAB_41bb4b0c，根据条件分支处理，返回处理结果。
// 名称：sizeHint
// 地址：0x41bb493e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::sizeHint(Qt::SizeHint, QSizeF const&, QAbstractLayoutStyleInfo const*) const
    */

undefined8 __thiscall
QGridLayoutEngine::sizeHint
          (QGridLayoutEngine *this,undefined4 param_2,float *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  QGridLayoutEngine *pQVar7;
  QGridLayoutEngine *pQVar8;
  QGridLayoutEngine *pQVar9;
  float fVar10;
  undefined4 *local_64;
  undefined4 *local_60 [2];
  QGridLayoutEngine aQStack_58 [20];
  QGridLayoutEngine aQStack_44 [24];

  pQVar8 = this + 0x74;
  pQVar9 = this + 0x5c;
  iVar1 = hasDynamicConstraint(this);
  if (((iVar1 == 0) || (*(int *)(this + 0x2c) < 1)) || (*(int *)(this + 0x18) < 1)) {
LAB_41bb4b0c:
    ensureColumnAndRowData(this,pQVar9,this + 0x8c,0,0,1,param_4);
    pQVar9 = this + 0xa0;
    ensureColumnAndRowData(this,pQVar8,pQVar9,0,0,2,param_4);
    puVar4 = (undefined4 *)FUN_41bb5080(this + 0x8c,param_2);
  }
  else {
    pQVar7 = aQStack_58;
    FUN_41bb5064(pQVar7);
    FUN_41bb5064(aQStack_44);
    iVar1 = constraintOrientation(this);
    if (iVar1 == 2) {
      if (*param_3 < 0.0) goto LAB_41bb4b0c;
      ensureColumnAndRowData(this,pQVar9,pQVar7,0,0,1,param_4);
      local_64 = &QArrayData::shared_null;
      local_60[0] = &QArrayData::shared_null;
      FUN_41baa6d2(&local_64,*(undefined4 *)(this + 0x18));
      FUN_41baa6d2(local_60,*(undefined4 *)(this + 0x18));
      uVar6 = *(undefined4 *)(this + 0x18);
      fVar10 = *param_3;
      uVar2 = FUN_41bb5286(&local_64);
      uVar3 = FUN_41bb5286(local_60);
      FUN_41bb319c(fVar10,pQVar9,0,uVar6,uVar2,uVar3,0,pQVar7,this + 0x18);
      uVar3 = FUN_41bb5286(&local_64);
      uVar6 = FUN_41bb5286(local_60);
      uVar2 = 2;
      pQVar9 = pQVar8;
      pQVar7 = aQStack_44;
    }
    else {
      if (param_3[1] < 0.0) goto LAB_41bb4b0c;
      ensureColumnAndRowData(this,pQVar8,aQStack_44,0,0,2,param_4);
      local_64 = &QArrayData::shared_null;
      local_60[0] = &QArrayData::shared_null;
      FUN_41baa6d2(&local_64,*(undefined4 *)(this + 0x2c));
      FUN_41baa6d2(local_60,*(undefined4 *)(this + 0x2c));
      uVar6 = *(undefined4 *)(this + 0x2c);
      fVar10 = param_3[1];
      uVar2 = FUN_41bb5286(&local_64);
      uVar3 = FUN_41bb5286(local_60);
      FUN_41bb319c(fVar10,pQVar8,0,uVar6,uVar2,uVar3,0,aQStack_44,this + 0x2c);
      uVar3 = FUN_41bb5286(&local_64);
      uVar6 = FUN_41bb5286(local_60);
      uVar2 = 1;
    }
    ensureColumnAndRowData(this,pQVar9,pQVar7,uVar3,uVar6,uVar2,param_4);
    FUN_41b7ca10(local_60);
    FUN_41b7ca10(&local_64);
    puVar4 = (undefined4 *)FUN_41bb5080(aQStack_58,param_2);
    pQVar9 = aQStack_44;
  }
  puVar5 = (undefined4 *)FUN_41bb5080(pQVar9,param_2);
  return CONCAT44(*puVar5,*puVar4);
}
