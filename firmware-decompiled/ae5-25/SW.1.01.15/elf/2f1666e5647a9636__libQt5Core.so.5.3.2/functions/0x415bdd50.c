// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCodec::QTextCodec，操作全局量 PTR_LAB_415bda80_1_4178368c，读写参数对象字段，返回处理结果。
// 名称：FUN_415bdd50
// 地址：0x415bdd50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bdd50(QTextCodec *param_1,undefined4 param_2)

{
  QTextCodec::QTextCodec(param_1);
  *(undefined ***)param_1 = &PTR_LAB_415bda80_1_4178368c;
  *(undefined4 *)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = 0;
  return param_1;
}
