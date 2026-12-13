// 功能：功能未能确认；可见对 QHashData::firstNode、QHashData::nextNode 的调用。
// 名称：FUN_41afcda4
// 地址：0x41afcda4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41afcda4(undefined4 *param_1,int param_2)

{
  Node *pNVar1;
  QPixmap *pQVar2;
  undefined4 uVar3;
  undefined4 local_3c;
  QPixmap aQStack_38 [24];

  *param_1 = &QListData::shared_null;
  for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(param_2 + 0x30));
      *(Node **)(param_2 + 0x30) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    pQVar2 = (QPixmap *)FUN_41afd328(param_2 + 8,pNVar1 + 0xc);
    if (pQVar2 != (QPixmap *)0x0) {
      local_3c = *(undefined4 *)(pNVar1 + 8);
      FUN_41ad6a76();
      QPixmap::QPixmap(aQStack_38,pQVar2);
      if (*(uint *)*param_1 < 2) {
        uVar3 = QListData::append();
      }
      else {
        uVar3 = FUN_41afd6bc(param_1,0x7fffffff,1);
      }
      FUN_41afc504(uVar3,&local_3c);
      QPixmap::~QPixmap(aQStack_38);
      FUN_41ad6ade(&local_3c);
    }
  }
  return param_1;
}
