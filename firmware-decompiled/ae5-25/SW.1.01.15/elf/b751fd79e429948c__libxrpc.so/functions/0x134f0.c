// 功能：实现 threadLoop：处理相关业务逻辑；调用 ASyncTransformor::threadLoop、XOSAL::Semaphore::wait、XOSAL::Thread::exitPending、dequeue、TransCaller::processRecv，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：threadLoop
// 地址：0x134f0
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* ASyncTransformor::threadLoop() */

undefined4 __thiscall ASyncTransformor::threadLoop(ASyncTransformor *this)

{
  undefined4 *__ptr;
  int iVar1;

  XOSAL::Semaphore::wait();
  while( true ) {
    iVar1 = XOSAL::Thread::exitPending();
    if (iVar1 != 0) {
      return 0;
    }
    __ptr = (undefined4 *)dequeue(this);
    if (__ptr == (undefined4 *)0x0) break;
    TransCaller::processRecv
              (*(TransCaller **)(this + 8),(void *)*__ptr,(uchar *)__ptr[1],__ptr[2],true);
    if ((void *)__ptr[1] != (void *)0x0) {
      free((void *)__ptr[1]);
    }
    free(__ptr);
  }
  return 1;
}
