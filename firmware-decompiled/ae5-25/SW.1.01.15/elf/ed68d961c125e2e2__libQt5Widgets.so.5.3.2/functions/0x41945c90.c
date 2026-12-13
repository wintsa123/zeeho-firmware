// 功能：功能未能确认；可见对 QTextFormat、QArrayData::deallocate 的调用。
// 名称：FUN_41945c90
// 地址：0x41945c90
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41945c90(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  QArrayData *pQVar3;
  QArrayData *pQVar4;

  iVar1 = FUN_4186e0b6(*param_1);
  if (iVar1 == 0) {
    pQVar3 = (QArrayData *)*param_1;
    iVar2 = *(int *)(pQVar3 + 4);
    iVar1 = *(int *)(pQVar3 + 0xc);
    for (pQVar4 = pQVar3 + iVar1; pQVar4 != pQVar3 + iVar1 + iVar2 * 0x10; pQVar4 = pQVar4 + 0x10) {
      QTextFormat::~QTextFormat((QTextFormat *)(pQVar4 + 8));
    }
    QArrayData::deallocate(pQVar3,0x10,4);
  }
  return param_1;
}
