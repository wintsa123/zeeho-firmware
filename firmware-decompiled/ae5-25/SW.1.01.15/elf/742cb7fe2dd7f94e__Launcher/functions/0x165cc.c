// 功能：计算 QArrayData 隐式共享数据的重新分配标志：引用不可共享或只读时需复制。
// 名称：detachFlags
// 地址：0x165cc
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QArrayData::detachFlags() const */

undefined4 __thiscall QArrayData::detachFlags(QArrayData *this)

{
  char cVar1;
  undefined4 local_c;

  local_c = 0;
  cVar1 = QtPrivate::RefCount::isSharable((RefCount *)this);
  if (cVar1 != '\x01') {
    QFlags<QArrayData::AllocationOption>::operator|=
              ((QFlags<QArrayData::AllocationOption> *)&local_c,2);
  }
  if (((byte)this[0xb] & 0x80) != 0) {
    QFlags<QArrayData::AllocationOption>::operator|=
              ((QFlags<QArrayData::AllocationOption> *)&local_c,1);
  }
  return local_c;
}
