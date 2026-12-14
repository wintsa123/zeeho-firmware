// 功能：QHashData::willGrow()：比较元素数与桶数，达到扩容阈值时调用 QHashData::rehash() 并返回是否触发扩容。
// 名称：willGrow
// 地址：0x40b12
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* QHashData::willGrow() */

bool __thiscall QHashData::willGrow(QHashData *this)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 0xc);
  iVar2 = *(int *)(this + 0x18);
  if (iVar2 <= iVar1) {
    QHashData::rehash((int)this);
  }
  return iVar2 <= iVar1;
}
