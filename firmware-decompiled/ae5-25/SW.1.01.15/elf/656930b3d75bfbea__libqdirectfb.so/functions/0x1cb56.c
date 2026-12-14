// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformWindow::QPlatformWindow，操作全局量 PTR_FUN_0001cba4_1_00033ab8，读写参数对象字段，返回处理结果。
// 名称：FUN_0001cb56
// 地址：0x1cb56
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformWindow * FUN_0001cb56(QPlatformWindow *param_1,QWindow *param_2,undefined4 param_3)

{
  QPlatformWindow::QPlatformWindow(param_1,param_2);
  *(undefined4 *)(param_1 + 0x14) = param_3;
  *(undefined ***)param_1 = &PTR_FUN_0001cba4_1_00033ab8;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return param_1;
}
