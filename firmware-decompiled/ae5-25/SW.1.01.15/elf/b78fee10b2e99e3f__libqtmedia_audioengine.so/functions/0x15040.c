// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAudioEncoderSettingsControl::QAudioEncoderSettingsControl、QMetaObject::cast、FUN_00014ef4，操作全局量 PTR_LAB_00016c6e_1_00028b90、PTR_staticMetaObject_00028e18，读写参数对象字段，返回处理结果。
// 名称：FUN_00015040
// 地址：0x15040
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QAudioEncoderSettingsControl * FUN_00015040(QAudioEncoderSettingsControl *param_1,QObject *param_2)

{
  undefined4 uVar1;

  QAudioEncoderSettingsControl::QAudioEncoderSettingsControl(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00016c6e_1_00028b90;
  *(undefined4 **)(param_1 + 0x10) = &QListData::shared_null;
  uVar1 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_00028e18);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  FUN_00014ef4(param_1);
  return param_1;
}
