// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186f200、QHashData::firstNode、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
