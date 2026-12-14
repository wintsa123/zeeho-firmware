// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QBlittablePlatformPixmap::~QBlittablePlatformPixmap，操作全局量 PTR_FUN_0001ae10_1_000339e8，返回处理结果。
// 名称：FUN_0001ae10
// 地址：0x1ae10
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QBlittablePlatformPixmap * FUN_0001ae10(QBlittablePlatformPixmap *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001ae10_1_000339e8;
  QBlittablePlatformPixmap::~QBlittablePlatformPixmap(param_1);
  return param_1;
}
