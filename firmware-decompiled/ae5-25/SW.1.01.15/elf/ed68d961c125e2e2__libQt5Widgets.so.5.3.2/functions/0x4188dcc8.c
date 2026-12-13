// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// 名称：FUN_4188dcc8
// 地址：0x4188dcc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4188dcc8(int param_1)

{
  int iVar1;
  Node *pNVar2;

  iVar1 = FUN_4186f200();
  if (iVar1 != 0) {
    for (pNVar2 = (Node *)QHashData::firstNode(*(QHashData **)(iVar1 + 0x20));
        *(Node **)(iVar1 + 0x20) != pNVar2; pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
      if (*(int *)(pNVar2 + 0xc) == param_1) {
        if (*(int *)(pNVar2 + 8) == 0) {
          return 0;
        }
        return 1;
      }
    }
  }
  return 0;
}
