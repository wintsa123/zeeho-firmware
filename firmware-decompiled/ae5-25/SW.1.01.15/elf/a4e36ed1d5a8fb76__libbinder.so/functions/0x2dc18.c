// 功能：实现 joinThreadPool：中止执行流程或报告断言失败；调用 android::IPCThreadState::joinThreadPool、Parcel::writeInt32、set_sched_policy、processPendingDerefs、getAndExecuteCommand，使用字符串 "IPCThreadState"，并访问全局量 LAB_0002dc7a，根据条件分支处理。
// 名称：joinThreadPool
// 地址：0x2dc18
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::joinThreadPool(bool) */

void __thiscall android::IPCThreadState::joinThreadPool(IPCThreadState *this,bool param_1)

{
  int iVar1;

  Parcel::writeInt32((int)(this + 0x60));
  set_sched_policy(*(undefined4 *)(this + 4),1);
  while( true ) {
    do {
      processPendingDerefs(this);
      iVar1 = getAndExecuteCommand(this);
    } while (-1 < iVar1);
    if (iVar1 != -0x6e) break;
    if (!param_1) {
LAB_0002dc7a:
      Parcel::writeInt32((int)(this + 0x60));
      talkWithDriver(this,false);
      return;
    }
  }
  if ((iVar1 != -0x6f) && (iVar1 != -9)) {
    __android_log_print(6,"IPCThreadState",
                        "getAndExecuteCommand(fd=%d) returned unexpected error %d, aborting",
                        *(undefined4 *)(*(int *)this + 4),iVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  goto LAB_0002dc7a;
}
