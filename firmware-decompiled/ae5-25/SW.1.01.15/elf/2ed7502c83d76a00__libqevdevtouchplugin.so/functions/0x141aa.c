// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHashData::nextNode，读写参数对象字段，返回处理结果。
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
