// 功能：实现 previousNode：处理相关业务逻辑；调用 QMapNodeBase::previousNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：previousNode
// 地址：0x41504b74
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapNodeBase::previousNode() const */

QMapNodeBase * __thiscall QMapNodeBase::previousNode(QMapNodeBase *this)

{
  QMapNodeBase *pQVar1;
  QMapNodeBase *pQVar2;
  uint uVar3;

  pQVar2 = *(QMapNodeBase **)(this + 4);
  if (*(QMapNodeBase **)(this + 4) != (QMapNodeBase *)0x0) {
    do {
      pQVar1 = pQVar2;
      pQVar2 = *(QMapNodeBase **)(pQVar1 + 8);
    } while (pQVar2 != (QMapNodeBase *)0x0);
    return pQVar1;
  }
  uVar3 = *(uint *)this;
  while ((pQVar2 = (QMapNodeBase *)(uVar3 & 0xfffffffc), pQVar2 != (QMapNodeBase *)0x0 &&
         (*(QMapNodeBase **)(pQVar2 + 4) == this))) {
    this = pQVar2;
    uVar3 = *(uint *)pQVar2;
  }
  return pQVar2;
}
