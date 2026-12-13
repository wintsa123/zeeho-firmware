// 功能：功能未能确认；可见对 Semaphore::Release 的调用。
// 名称：UnlockReader
// 地址：0x393142
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderWriterLock::UnlockReader() */

void __thiscall Aws::Utils::Threading::ReaderWriterLock::UnlockReader(ReaderWriterLock *this)

{
  bool bVar1;
  int extraout_r1;
  longlong lVar2;

  std::__atomic_base<long_long>::operator--((__atomic_base<long_long> *)this);
  if ((extraout_r1 < 0) &&
     (lVar2 = std::__atomic_base<long_long>::operator--((__atomic_base<long_long> *)(this + 8)),
     lVar2 == 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    Semaphore::Release((Semaphore *)(this + 0x60));
  }
  return;
}
