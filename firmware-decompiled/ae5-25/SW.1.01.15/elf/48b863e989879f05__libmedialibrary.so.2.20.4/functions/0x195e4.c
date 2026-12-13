// 功能：MediaCollectionGroupImpl：读取 CollectionNameId。
// 名称：getCollectionNameId
// 地址：0x195e4
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::MediaCollectionGroupImpl::getCollectionNameId(unsigned int) */

undefined8 __thiscall
media_library::MediaCollectionGroupImpl::getCollectionNameId
          (MediaCollectionGroupImpl *this,uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  MediaCollectionGroupImpl *pMVar3;
  MediaCollectionGroupImpl *pMVar4;

  pMVar3 = this + 0x28;
  pMVar4 = *(MediaCollectionGroupImpl **)(this + 0x2c);
  while (pMVar4 != (MediaCollectionGroupImpl *)0x0) {
    if (*(uint *)(pMVar4 + 0x10) < param_1) {
      pMVar4 = *(MediaCollectionGroupImpl **)(pMVar4 + 0xc);
    }
    else {
      pMVar3 = pMVar4;
      pMVar4 = *(MediaCollectionGroupImpl **)(pMVar4 + 8);
    }
  }
  if ((this + 0x28 == pMVar3) || (param_1 < *(uint *)(pMVar3 + 0x10))) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(pMVar3 + 0x18);
    uVar2 = *(undefined4 *)(pMVar3 + 0x1c);
  }
  return CONCAT44(uVar2,uVar1);
}
