// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QSystemLocale::~QSystemLocale，操作全局量 PTR_FUN_41501b78_1_41786bf8，返回处理结果。
// 名称：FUN_41501b78
// 地址：0x41501b78
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QSystemLocale * FUN_41501b78(QSystemLocale *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41501b78_1_41786bf8;
  QSystemLocale::~QSystemLocale(param_1);
  return param_1;
}
