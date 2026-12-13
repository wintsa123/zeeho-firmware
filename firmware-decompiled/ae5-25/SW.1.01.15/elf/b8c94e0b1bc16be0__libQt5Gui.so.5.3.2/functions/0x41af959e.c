// 功能：功能未能确认；可见对 QMapNodeBase::nextNode 的调用。
// 名称：FUN_41af959e
// 地址：0x41af959e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41af959e(int *param_1,QString *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;

  if (*(int *)(*param_1 + 0xc) != 0) {
    iVar2 = *(int *)(*param_1 + 0x14);
    while (iVar2 != *param_1 + 8) {
      iVar1 = operator==((QString *)(iVar2 + 0x10),param_2);
      if (iVar1 != 0) {
        return *(undefined4 *)(iVar2 + 0xc);
      }
      iVar2 = QMapNodeBase::nextNode();
    }
  }
  return *param_3;
}
