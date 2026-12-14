// 功能：实现 recalcMostLeftNode：处理相关业务逻辑；调用 QMapDataBase::recalcMostLeftNode，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：recalcMostLeftNode
// 地址：0x41504f6e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMapDataBase::recalcMostLeftNode() */

void __thiscall QMapDataBase::recalcMostLeftNode(QMapDataBase *this)

{
  QMapDataBase *pQVar1;

  pQVar1 = this + 8;
  do {
    *(QMapDataBase **)(this + 0x14) = pQVar1;
    pQVar1 = *(QMapDataBase **)(*(int *)(this + 0x14) + 4);
  } while (pQVar1 != (QMapDataBase *)0x0);
  return;
}
