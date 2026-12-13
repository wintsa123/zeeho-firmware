// 功能：功能未能确认；可见对 QBlittablePlatformPixmap 的调用。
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
