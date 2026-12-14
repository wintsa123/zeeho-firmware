// 功能：实现 decomposition：处理相关业务逻辑；调用 QChar::decomposition、FUN_4150c4bc、QString::QString，返回处理结果。
// 名称：decomposition
// 地址：0x4150e0e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QChar::decomposition(unsigned int) */

uint QChar::decomposition(uint param_1)

{
  QChar *pQVar1;

  pQVar1 = (QChar *)FUN_4150c4bc();
  QString::QString((QString *)param_1,pQVar1,param_1);
  return param_1;
}
