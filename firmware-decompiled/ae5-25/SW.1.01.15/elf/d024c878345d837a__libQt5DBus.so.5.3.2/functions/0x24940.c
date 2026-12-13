// 功能：功能未能确认；可见对 QString::startsWith 的调用。
// 名称：FUN_00024940
// 地址：0x24940
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_00024940(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;

  if (*(int *)(*param_1 + 4) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = QString::startsWith(param_1,0x3a,1,*(int *)(*param_1 + 4),param_4);
    bVar1 = bVar1 ^ 1;
  }
  return bVar1;
}
