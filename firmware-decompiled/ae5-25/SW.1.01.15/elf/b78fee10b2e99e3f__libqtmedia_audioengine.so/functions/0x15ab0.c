// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMediaService::QMediaService、operator_new、FUN_00015cfc、FUN_00015040、FUN_000153ec，操作全局量 PTR_LAB_00016dda_1_00028d64，读写参数对象字段，返回处理结果。
// 名称：FUN_00015ab0
// 地址：0x15ab0
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaService * FUN_00015ab0(QMediaService *param_1,QObject *param_2)

{
  void *pvVar1;

  QMediaService::QMediaService(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_00016dda_1_00028d64;
  pvVar1 = operator_new(0x6c);
  FUN_00015cfc(pvVar1,param_1);
  *(void **)(param_1 + 0xc) = pvVar1;
  pvVar1 = operator_new(0x14);
  FUN_00015040(pvVar1,*(undefined4 *)(param_1 + 0xc));
  *(void **)(param_1 + 0x10) = pvVar1;
  pvVar1 = operator_new(0x10);
  FUN_000153ec(pvVar1,*(undefined4 *)(param_1 + 0xc));
  *(void **)(param_1 + 0x14) = pvVar1;
  pvVar1 = operator_new(0x10);
  FUN_000155e8(pvVar1,*(undefined4 *)(param_1 + 0xc));
  *(void **)(param_1 + 0x1c) = pvVar1;
  pvVar1 = operator_new(0x1c);
  FUN_000159fc(pvVar1,*(undefined4 *)(param_1 + 0xc));
  *(void **)(param_1 + 0x18) = pvVar1;
  return param_1;
}
