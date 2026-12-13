// 功能：功能未能确认；可见对 std::mutex::lock、DataMemoryBarrier 的调用。
// 名称：LockWriter
// 地址：0x39318c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Threading::ReaderWriterLock::LockWriter() */

void __thiscall Aws::Utils::Threading::ReaderWriterLock::LockWriter(ReaderWriterLock *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  ReaderWriterLock *pRVar5;
  int iVar6;

  std::mutex::lock((mutex *)(this + 0xb0));
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(this);
    uVar1 = *(uint *)this;
    iVar6 = *(int *)(this + 4);
    bVar4 = (bool)hasExclusiveAccess(this);
  } while (!bVar4);
  *(uint *)this = uVar1 + 0x80000001;
  *(uint *)(this + 4) = iVar6 - (uint)(uVar1 < 0x7fffffff);
  DataMemoryBarrier(0x1b);
  if (iVar6 != 0 || uVar1 != 0) {
    if (iVar6 < (int)(uint)(uVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("current > 0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/threading/ReaderWriterLock.cpp"
                    ,0x2c,"void Aws::Utils::Threading::ReaderWriterLock::LockWriter()");
    }
    pRVar5 = this + 8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(pRVar5);
      uVar2 = *(uint *)pRVar5;
      iVar3 = *(int *)(this + 0xc);
      bVar4 = (bool)hasExclusiveAccess(pRVar5);
    } while (!bVar4);
    *(uint *)pRVar5 = uVar2 + uVar1;
    *(uint *)(this + 0xc) = iVar3 + iVar6 + (uint)CARRY4(uVar2,uVar1);
    DataMemoryBarrier(0x1b);
    iVar6 = iVar6 + iVar3 + (uint)CARRY4(uVar1,uVar2);
    if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("holdouts >= 0",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/utils/threading/ReaderWriterLock.cpp"
                    ,0x2e,"void Aws::Utils::Threading::ReaderWriterLock::LockWriter()");
    }
    if ((int)(uint)(uVar1 + uVar2 == 0) <= iVar6) {
      Semaphore::WaitOne((Semaphore *)(this + 0x60));
    }
  }
  return;
}
