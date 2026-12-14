// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QMediaService::~QMediaService，操作全局量 PTR_LAB_00016dda_1_00028d64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00015b20
// 地址：0x15b20
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

QMediaService * FUN_00015b20(QMediaService *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00016dda_1_00028d64;
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x10))();
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
  }
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x10))();
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))();
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x10))();
  }
  QMediaService::~QMediaService(param_1);
  return param_1;
}
