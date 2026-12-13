// 功能：功能未能确认；可见对 QDir::fromNativeSeparators 的调用。
// 名称：FUN_41573570
// 地址：0x41573570
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QDir * FUN_41573570(QDir *param_1,QString *param_2)

{
  QDir::fromNativeSeparators(param_1,param_2);
  *(undefined1 **)(param_1 + 4) = QArrayData::shared_null;
  *(undefined4 *)(param_1 + 8) = 0xfffefffe;
  *(undefined2 *)(param_1 + 0xc) = 0;
  return param_1;
}
