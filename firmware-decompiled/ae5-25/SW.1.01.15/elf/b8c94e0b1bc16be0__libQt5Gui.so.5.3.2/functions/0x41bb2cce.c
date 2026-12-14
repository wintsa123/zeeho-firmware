// 功能：实现 ensureEffectiveFirstAndLastRows：处理相关业务逻辑；调用 QGridLayoutEngine::ensureEffectiveFirstAndLastRows、FUN_41bb5142、FUN_41bb514c、QGridLayoutItem::firstRow、QGridLayoutItem::lastRow，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ensureEffectiveFirstAndLastRows
// 地址：0x41bb2cce
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGridLayoutEngine::ensureEffectiveFirstAndLastRows() const */

void __thiscall QGridLayoutEngine::ensureEffectiveFirstAndLastRows(QGridLayoutEngine *this)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  QGridLayoutEngine *pQVar6;
  undefined4 uVar7;
  QGridLayoutItem *pQVar8;

  if ((*(int *)(this + 0x48) == -1) && (*(int *)(*(int *)this + 0xc) != *(int *)(*(int *)this + 8)))
  {
    *(undefined4 *)(this + 0x50) = 0xffffffff;
    *(undefined4 *)(this + 0x54) = 0xffffffff;
    *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x2c);
    iVar2 = FUN_41bb5142();
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      puVar3 = (undefined4 *)FUN_41bb514c(this,iVar2);
      pQVar6 = this + 0x48;
      bVar1 = false;
      uVar7 = 1;
      pQVar8 = (QGridLayoutItem *)*puVar3;
      while( true ) {
        iVar4 = QGridLayoutItem::firstRow(pQVar8,uVar7);
        if (iVar4 < *(int *)pQVar6) {
          uVar5 = QGridLayoutItem::firstRow(pQVar8,uVar7);
          *(undefined4 *)pQVar6 = uVar5;
        }
        iVar4 = QGridLayoutItem::lastRow(pQVar8,uVar7);
        if (*(int *)(pQVar6 + 8) < iVar4) {
          uVar7 = QGridLayoutItem::lastRow(pQVar8,uVar7);
          *(undefined4 *)(pQVar6 + 8) = uVar7;
        }
        pQVar6 = pQVar6 + 4;
        uVar7 = 2;
        if (bVar1) break;
        bVar1 = true;
      }
    }
  }
  return;
}
