// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBlittable::QBlittable、QImage::QImage，操作全局量 PTR_FUN_0001acc4_1_000338a4，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a778
// 地址：0x1a778
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QBlittable * FUN_0001a778(QBlittable *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QBlittable::QBlittable(param_1,param_2,0x3f,param_4,param_1);
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined ***)param_1 = &PTR_FUN_0001acc4_1_000338a4;
  QImage::QImage((QImage *)(param_1 + 0xc));
  (**(code **)(*(int *)(param_1 + 8) + 0xc))();
  (**(code **)(*(int *)(param_1 + 8) + 0x14))(*(int *)(param_1 + 8),&local_14);
  param_1[0x1c] = SUB41((local_14 & 0x1fff) >> 0xc,0);
  return param_1;
}
