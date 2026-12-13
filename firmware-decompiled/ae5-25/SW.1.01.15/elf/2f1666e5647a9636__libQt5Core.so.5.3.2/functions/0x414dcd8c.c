// 功能：功能未能确认；可见对 resultAt、end 的调用。
// 名称：syncResultCount
// 地址：0x414dcd8c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtPrivate::ResultStoreBase::syncResultCount() */

void __thiscall QtPrivate::ResultStoreBase::syncResultCount(ResultStoreBase *this)

{
  int iVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  ResultIteratorBase aRStack_20 [12];

  resultAt((int)&local_28);
  while( true ) {
    end();
    iVar1 = ResultIteratorBase::operator!=((ResultIteratorBase *)&local_28,aRStack_20);
    if (iVar1 == 0) break;
    iVar1 = ResultIteratorBase::batchSize((ResultIteratorBase *)&local_28);
    *(int *)(this + 0xc) = *(int *)(this + 0xc) + iVar1;
    resultAt((int)&local_30);
    local_28 = local_30;
    uStack_24 = uStack_2c;
  }
  return;
}
