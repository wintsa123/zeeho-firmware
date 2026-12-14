// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::QTextFormat、QFontPrivate::engineForScript、FUN_41b18b8a，读写参数对象字段，返回处理结果。
// 名称：FUN_41b18c36
// 地址：0x41b18c36
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b18c36(undefined4 *param_1,int param_2,undefined4 *param_3,QTextFormat *param_4)

{
  byte bVar1;
  QFontPrivate *this;
  undefined4 uVar2;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  QTextFormat::QTextFormat((QTextFormat *)(param_1 + 6),param_4);
  bVar1 = *(byte *)(param_2 + 4);
  this = (QFontPrivate *)*param_3;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0xb] = param_3;
  uVar2 = QFontPrivate::engineForScript(this,bVar1 & 0x7f);
  param_1[0x12] = uVar2;
  FUN_41b18b8a(param_1,param_2);
  return param_1;
}
