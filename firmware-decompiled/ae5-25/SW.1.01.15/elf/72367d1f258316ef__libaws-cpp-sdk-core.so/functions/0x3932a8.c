// 功能：功能未能确认；可见对 std::__atomic_base::operator_cast_to_long_long、__assert_fail 的调用。
// 名称：UnlockWriter
// 地址：0x3932a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderWriterLock::UnlockWriter() */

void __thiscall Aws::Utils::Threading::ReaderWriterLock::UnlockWriter(ReaderWriterLock *this)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  longlong lVar4;
  uint local_20;
  int iStack_1c;

  lVar4 = std::__atomic_base::operator_cast_to_long_long((__atomic_base *)(this + 8));
  if (lVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_holdouts == 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/threading/ReaderWriterLock.cpp"
                  ,0x38,"void Aws::Utils::Threading::ReaderWriterLock::UnlockWriter()");
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(this);
    uVar1 = *(uint *)this;
    iVar2 = *(int *)(this + 4);
    bVar3 = (bool)hasExclusiveAccess(this);
  } while (!bVar3);
  *(uint *)this = uVar1 + 0x7fffffff;
  *(uint *)(this + 4) = iVar2 + (uint)(0x80000000 < uVar1);
  DataMemoryBarrier(0x1b);
  iVar2 = iVar2 + (uint)(0x80000000 < uVar1);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("current >= 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/threading/ReaderWriterLock.cpp"
                  ,0x3a,"void Aws::Utils::Threading::ReaderWriterLock::UnlockWriter()");
  }
  local_20 = 0;
  for (iStack_1c = 0; bVar3 = local_20 < uVar1 + 0x7fffffff,
      (int)((iStack_1c - iVar2) - (uint)bVar3) < 0 !=
      (SBORROW4(iStack_1c,iVar2) != SBORROW4(iStack_1c - iVar2,(uint)bVar3));
      iStack_1c = iStack_1c + (uint)bVar3) {
    Semaphore::Release((Semaphore *)(this + 0x10));
    bVar3 = 0xfffffffe < local_20;
    local_20 = local_20 + 1;
  }
  std::mutex::unlock((mutex *)(this + 0xb0));
  return;
}
