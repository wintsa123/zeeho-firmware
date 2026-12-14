// 功能：从 MemPoolT<60> 池中分配 60 字节项，耗尽当前块时新建 0xfb4 字节 Block 并加入块列表，返回首项指针。
// 名称：Alloc
// 地址：0x3bf5b8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::MemPoolT<60>::Alloc() */

undefined4 __thiscall Aws::External::tinyxml2::MemPoolT<60>::Alloc(MemPoolT<60> *this)

{
  Block *pBVar1;
  undefined4 uVar2;
  int local_c;

  if (*(int *)(this + 0x38) == 0) {
    pBVar1 = New<Aws::External::tinyxml2::MemPoolT<60>::Block>(DAT_00671758);
    DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10>::Push
              ((DynArray<Aws::External::tinyxml2::MemPoolT<60>::Block*,10> *)(this + 4),pBVar1);
    for (local_c = 0; local_c < 0x43; local_c = local_c + 1) {
      *(Block **)(pBVar1 + local_c * 0x3c) = pBVar1 + (local_c + 1) * 0x3c;
    }
    *(undefined4 *)(pBVar1 + 0xfb4) = 0;
    *(Block **)(this + 0x38) = pBVar1;
  }
  uVar2 = *(undefined4 *)(this + 0x38);
  *(undefined4 *)(this + 0x38) = **(undefined4 **)(this + 0x38);
  *(int *)(this + 0x3c) = *(int *)(this + 0x3c) + 1;
  if (*(int *)(this + 0x44) < *(int *)(this + 0x3c)) {
    *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x3c);
  }
  *(int *)(this + 0x40) = *(int *)(this + 0x40) + 1;
  *(int *)(this + 0x48) = *(int *)(this + 0x48) + 1;
  return uVar2;
}
