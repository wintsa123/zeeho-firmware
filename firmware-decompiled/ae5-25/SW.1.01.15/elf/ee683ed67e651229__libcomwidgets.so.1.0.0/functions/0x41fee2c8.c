// 功能：SpSetupSlider 的 moc 静态元调用分发器：action 0 按索引触发 valueChangeSig、saveDataSig 或 btnPressed（组装 bool/int 参数），action 10 映射三信号索引。
// 名称：FUN_41fee2c8
// 地址：0x41fee2c8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fee2c8(SpSetupSlider *param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uStack_20;
  undefined1 auStack_19 [5];
  void *pvStack_14;
  SpSetupSlider *local_10;
  undefined4 *puStack_c;

  if (param_2 == 0) {
    puStack_c = (undefined4 *)param_2;
    if (param_3 == 1) {
      local_10 = param_1;
      SpSetupSlider::saveDataSig(param_1);
      return;
    }
    if (param_3 == 2) {
      uStack_20 = *(undefined4 *)param_4[2];
      auStack_19[0] = *(undefined1 *)param_4[1];
      pvStack_14 = (void *)0x0;
      local_10 = (SpSetupSlider *)auStack_19;
      puStack_c = &uStack_20;
      QMetaObject::activate
                ((QObject *)param_1,(QMetaObject *)&SpSetupSlider::staticMetaObject,2,&pvStack_14);
      return;
    }
    if (param_3 == 0) {
      local_10 = (SpSetupSlider *)((undefined4 *)param_4[3])[1];
      SpSetupSlider::valueChangeSig
                (param_1,*(undefined4 *)param_4[1],*(undefined4 *)param_4[2],
                 *(undefined4 *)param_4[3]);
    }
  }
  else if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == SpSetupSlider::valueChangeSig) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == SpSetupSlider::saveDataSig) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == SpSetupSlider::btnPressed) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
  }
  return;
}
