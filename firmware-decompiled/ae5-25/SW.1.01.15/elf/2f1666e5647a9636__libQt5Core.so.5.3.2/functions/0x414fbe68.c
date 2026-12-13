// 功能：功能未能确认；可见对 qMallocAligned、qBadAlloc 的调用。
// 名称：allocateNode
// 地址：0x414fbe68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHashData::allocateNode(int) */

void * __thiscall QHashData::allocateNode(QHashData *this,int param_1)

{
  void *pvVar1;

  if ((int)((uint)(byte)this[0x20] << 0x1e) < 0) {
    pvVar1 = (void *)qMallocAligned(*(uint *)(this + 0x10),param_1);
  }
  else {
    pvVar1 = malloc(*(uint *)(this + 0x10));
  }
  if (pvVar1 == (void *)0x0) {
    qBadAlloc();
  }
  return pvVar1;
}
