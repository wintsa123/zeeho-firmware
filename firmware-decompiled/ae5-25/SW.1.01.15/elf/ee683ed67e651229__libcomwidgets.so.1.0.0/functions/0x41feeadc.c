// 功能：SpSetupSliderContainer 的 moc 静态元调用分发器：action 0 按索引触发 valueChangeSig（空 QList<int>）/saveDataSig/valueChangeSlot/saveDataSlot，action 0xc 返回 QList<int> 元类型 id，action 10 映射信号索引。
// 名称：FUN_41feeadc
// 地址：0x41feeadc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41feeadc(SpSetupSliderContainer *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QList<int> aQStack_14 [8];

  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      QList<int>::QList(aQStack_14);
      SpSetupSliderContainer::valueChangeSig(param_1,aQStack_14);
      QList<int>::~QList(aQStack_14);
      break;
    case 1:
      SpSetupSliderContainer::saveDataSig(param_1);
      break;
    case 2:
      SpSetupSliderContainer::valueChangeSlot
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3],((undefined4 *)param_4[3])[1]);
      break;
    case 3:
      SpSetupSliderContainer::saveDataSlot();
    }
  }
  else if (param_2 == 0xc) {
    puVar3 = (undefined4 *)*param_4;
    if ((param_3 == 0) && (*(int *)param_4[1] == 0)) {
      uVar1 = QMetaTypeId<QList<int>>::qt_metatype_id();
      *puVar3 = uVar1;
    }
    else {
      *puVar3 = 0xffffffff;
    }
  }
  else if (param_2 == 10) {
    puVar3 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SpSetupSliderContainer::valueChangeSig) && (puVar2[1] == 0)) {
      *puVar3 = 0;
    }
    if (((code *)*puVar2 == SpSetupSliderContainer::saveDataSig) && (puVar2[1] == 0)) {
      *puVar3 = 1;
    }
  }
  return;
}
