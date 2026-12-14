// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ada9e8、QFontEngineMulti::~QFontEngineMulti，操作全局量 PTR_FUN_41b549ac_1_41bf24d4，读写参数对象字段，返回处理结果。
// 名称：FUN_41b549ac
// 地址：0x41b549ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFontEngineMulti * FUN_41b549ac(QFontEngineMulti *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41b549ac_1_41bf24d4;
  FUN_41ada9e8(param_1 + 0x8c);
  QFontEngineMulti::~QFontEngineMulti(param_1);
  return param_1;
}
