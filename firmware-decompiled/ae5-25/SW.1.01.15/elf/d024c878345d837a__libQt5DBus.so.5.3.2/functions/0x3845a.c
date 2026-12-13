// 功能：功能未能确认；可见对 QString::toUtf8_helper 的调用。
// 名称：FUN_0003845a
// 地址：0x3845a
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_0003845a(int param_1,int param_2,undefined4 param_3)

{
  int local_18;
  int local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  QString::toUtf8_helper((QString *)&local_18);
  local_14 = local_18 + *(int *)(local_18 + 0xc);
  FUN_00038048(param_1 + 0x10,*(undefined4 *)(param_1 + 0x4c),0x73,&local_14);
  FUN_00022f3c((QString *)&local_18);
  return;
}
