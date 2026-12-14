// 功能：实现 uniqueId：处理相关业务逻辑；调用 QAccessibleEvent::uniqueId、QAccessible::queryAccessibleInterface、QAccessibleCache::instance、QAccessibleCache::insert、QHashData::nextNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：uniqueId
// 地址：0x41ad6254
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAccessibleEvent::uniqueId() const */

int __thiscall QAccessibleEvent::uniqueId(QAccessibleEvent *this)

{
  QAccessibleCache *this_00;
  QObject *pQVar1;
  Node *pNVar2;
  int iVar3;
  QAccessibleInterface *pQVar4;
  Node *pNVar5;
  int iVar6;

  if (*(QObject **)(this + 8) == (QObject *)0x0) {
    iVar3 = *(int *)(this + 0xc);
  }
  else {
    pQVar4 = (QAccessibleInterface *)QAccessible::queryAccessibleInterface(*(QObject **)(this + 8));
    iVar3 = 0;
    if (pQVar4 != (QAccessibleInterface *)0x0) {
      if (*(int *)(this + 0xc) != -1) {
        pQVar4 = (QAccessibleInterface *)(**(code **)(*(int *)pQVar4 + 0x24))();
      }
      iVar3 = QAccessibleCache::instance();
      iVar6 = 0;
      pNVar5 = *(Node **)(iVar3 + 8);
      do {
        if (iVar6 == *(int *)(pNVar5 + 0x18)) goto QAccessible_registerAccessibleInterface;
        iVar6 = iVar6 + 1;
        pNVar2 = *(Node **)(*(int *)(pNVar5 + 4) + -4 + iVar6 * 4);
      } while (pNVar5 == pNVar2);
      do {
        if (*(Node **)(iVar3 + 8) == pNVar2) {
QAccessible_registerAccessibleInterface:
          this_00 = (QAccessibleCache *)QAccessibleCache::instance();
          pQVar1 = (QObject *)(**(code **)(*(int *)pQVar4 + 0xc))(pQVar4);
          iVar3 = QAccessibleCache::insert(this_00,pQVar1,pQVar4);
          return iVar3;
        }
        if (*(QAccessibleInterface **)(pNVar2 + 0xc) == pQVar4) {
          if (*(int *)(pNVar2 + 8) != 0) {
            return *(int *)(pNVar2 + 8);
          }
          goto QAccessible_registerAccessibleInterface;
        }
        pNVar2 = (Node *)QHashData::nextNode(pNVar2);
      } while( true );
    }
  }
  return iVar3;
}
