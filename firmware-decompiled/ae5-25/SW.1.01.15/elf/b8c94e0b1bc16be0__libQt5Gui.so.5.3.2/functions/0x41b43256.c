// 功能：功能未能确认；可见对 QArrayData::deallocate、QListData::dispose 的调用。
// 名称：FUN_41b43256
// 地址：0x41b43256
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b43256(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &PTR_FUN_41b43256_1_41bedb74;
  if ((void *)param_1[0x19] != (void *)0x0) {
    free((void *)param_1[0x19]);
  }
  iVar1 = FUN_41ad6ab4(param_1[0x18]);
  if (iVar1 == 0) {
    QArrayData::deallocate((QArrayData *)param_1[0x18],4,4);
  }
  FUN_41adc368(param_1 + 0x17);
  *param_1 = &PTR_FUN_41b27370_1_41bed038;
  iVar1 = FUN_41ad6ab4(param_1[0x15]);
  if (iVar1 == 0) {
    QListData::dispose((Data *)param_1[0x15]);
  }
  FUN_41b272e4(param_1);
  return param_1;
}
