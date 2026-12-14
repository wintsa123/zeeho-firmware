// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRasterPaintEngine::~QRasterPaintEngine，操作全局量 PTR_FUN_41b7de6c_1_41bf2978，返回处理结果。
// 名称：FUN_41b7de6c
// 地址：0x41b7de6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QRasterPaintEngine * FUN_41b7de6c(QRasterPaintEngine *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b7de6c_1_41bf2978;
  QRasterPaintEngine::~QRasterPaintEngine(param_1);
  return param_1;
}
