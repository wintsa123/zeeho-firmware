// 功能：功能未能确认；可见对 qgetenv、QByteArray::toInt 的调用。
// 名称：FUN_4159633c
// 地址：0x4159633c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4159633c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_c;

  if (DAT_4178d0f4 == -1) {
    uStack_c = param_2;
    qgetenv((char *)&uStack_c);
    DAT_4178d0f4 = QByteArray::toInt((QByteArray *)&uStack_c,(bool *)0x0,10);
    FUN_414d7bbc((QByteArray *)&uStack_c);
  }
  return DAT_4178d0f4 != 0;
}
