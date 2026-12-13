// 功能：功能未能确认；可见循环处理逻辑。
// 名称：firstNode
// 地址：0x14036
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

/* QHashData::firstNode() */

QHashData * __thiscall QHashData::firstNode(QHashData *this)

{
  QHashData *pQVar1;
  int iVar2;

  iVar2 = 0;
  do {
    if (iVar2 == *(int *)(this + 0x18)) {
      return this;
    }
    iVar2 = iVar2 + 1;
    pQVar1 = *(QHashData **)(*(int *)(this + 4) + -4 + iVar2 * 4);
  } while (pQVar1 == this);
  return pQVar1;
}
