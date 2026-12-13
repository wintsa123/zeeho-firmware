// 功能：MediaCollectionGroupImpl：读取 CollectionName。
// 名称：getCollectionName
// 地址：0x195bc
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaCollectionGroupImpl::getCollectionName(unsigned int) */

undefined4 __thiscall
media_library::MediaCollectionGroupImpl::getCollectionName
          (MediaCollectionGroupImpl *this,uint param_1)

{
  MediaCollectionGroupImpl *pMVar1;
  undefined4 uVar2;
  MediaCollectionGroupImpl *pMVar3;

  pMVar1 = *(MediaCollectionGroupImpl **)(this + 0x14);
  pMVar3 = this + 0x10;
  while (pMVar1 != (MediaCollectionGroupImpl *)0x0) {
    if (*(uint *)(pMVar1 + 0x10) < param_1) {
      pMVar1 = *(MediaCollectionGroupImpl **)(pMVar1 + 0xc);
    }
    else {
      pMVar1 = *(MediaCollectionGroupImpl **)(pMVar1 + 8);
      pMVar3 = pMVar1;
    }
  }
  uVar2 = 0;
  if ((this + 0x10 != pMVar3) && (*(uint *)(pMVar3 + 0x10) <= param_1)) {
    uVar2 = *(undefined4 *)(pMVar3 + 0x14);
  }
  return uVar2;
}
