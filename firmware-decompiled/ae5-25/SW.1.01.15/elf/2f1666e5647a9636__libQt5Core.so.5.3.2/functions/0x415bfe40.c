// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCodec::QTextCodec、FUN_415bf1c6，操作全局量 PTR_FUN_415bfee8_1_417862c8，读写参数对象字段，返回处理结果。
// 名称：FUN_415bfe40
// 地址：0x415bfe40
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bfe40(QTextCodec *param_1)

{
  undefined4 uVar1;

  QTextCodec::QTextCodec(param_1);
  *(undefined ***)param_1 = &PTR_FUN_415bfee8_1_417862c8;
  uVar1 = FUN_415bf1c6(0);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}
