// 功能：功能未能确认；可见对 QHashData::nextNode 的调用。
// 名称：FUN_000141aa
// 地址：0x141aa
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

Node * FUN_000141aa(int param_1)

{
  undefined4 uVar1;
  Node *pNVar2;

  pNVar2 = *(Node **)(param_1 + 4);
  uVar1 = QHashData::nextNode(pNVar2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(Node **)(param_1 + 8) = pNVar2;
  return pNVar2;
}
