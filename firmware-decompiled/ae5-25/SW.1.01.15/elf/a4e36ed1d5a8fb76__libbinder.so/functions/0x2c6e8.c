// 功能：实现 self：处理相关业务逻辑；调用 android::ProcessState::self、Mutex::lock、operator_new、ProcessState、android::RefBase::incStrong，根据条件分支处理，返回处理结果。
// 名称：self
// 地址：0x2c6e8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::self() */

void android::ProcessState::self(void)

{
  sp<android::ProcessState> *in_r0;
  ProcessState *this;
  undefined1 *in_r1;
  undefined1 *local_1c [2];

  local_1c[0] = in_r1;
  if (gProcess == (ProcessState *)0x0) {
    local_1c[0] = gProcessMutex;
    Mutex::lock((Mutex *)gProcessMutex);
    if (gProcess == (ProcessState *)0x0) {
      this = operator_new(0x70);
      ProcessState(this);
      android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
      if (gProcess != (ProcessState *)0x0) {
        android::RefBase::decStrong(gProcess + *(int *)(*(int *)gProcess + -0xc));
      }
      gProcess = this;
    }
    Mutex::Autolock::~Autolock((Autolock *)local_1c);
  }
  sp<android::ProcessState>::sp(in_r0,(sp *)&gProcess);
  return;
}
