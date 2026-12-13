// 功能：功能未能确认；可见对 __aeabi_l2d 的调用。
// 名称：timeBeforeUser
// 地址：0x11ed2
// 组件：libQt5Concurrent.so.5.3.2
// 反编译器：Ghidra 12.2

/* QtConcurrent::BlockSizeManager::timeBeforeUser() */

void __thiscall QtConcurrent::BlockSizeManager::timeBeforeUser(BlockSizeManager *this)

{
  undefined4 uVar1;
  longlong lVar2;

  if (*(int *)(this + 0x58) < *(int *)this) {
    lVar2 = FUN_00011e30();
    *(longlong *)(this + 8) = lVar2;
    uVar1 = __aeabi_l2d((int)(lVar2 - *(longlong *)(this + 0x10)),
                        (int)((ulonglong)(lVar2 - *(longlong *)(this + 0x10)) >> 0x20));
    FUN_00012220(uVar1,this + 0x18);
    return;
  }
  return;
}
