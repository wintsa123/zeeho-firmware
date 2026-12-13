// 功能：功能未能确认；可见调用方 QDomNodeList::item。
// 名称：FUN_00020170
// 地址：0x20170
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00020170(int param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = FUN_0001c59c();
    if ((iVar1 == 0) || (*(int *)(param_1 + 0x14) != *(int *)(iVar1 + 0x40))) {
      FUN_0001fff8(param_1);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (param_2 < *(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) {
      return *(undefined4 *)(iVar1 + (*(int *)(iVar1 + 8) + param_2) * 4 + 0x10);
    }
  }
  return 0;
}
