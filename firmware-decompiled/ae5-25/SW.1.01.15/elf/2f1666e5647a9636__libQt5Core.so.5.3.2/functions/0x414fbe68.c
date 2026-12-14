// 功能：实现 allocateNode：初始化、分配或创建对象并建立所需关联；调用 QHashData::allocateNode、qMallocAligned、malloc、qBadAlloc，根据条件分支处理，返回处理结果。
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
