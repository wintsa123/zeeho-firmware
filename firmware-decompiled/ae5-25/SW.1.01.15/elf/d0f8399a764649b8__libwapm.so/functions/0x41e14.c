// 功能：实现 StopThread：清理、释放相关资源或注销对象；调用 webrtc::TraceImpl::StopThread、nanosleep、CriticalSectionScoped::CriticalSectionScoped、CriticalSectionScoped::~CriticalSectionScoped，返回处理结果。
// 名称：StopThread
// 地址：0x41e14
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::TraceImpl::StopThread() */

undefined4 webrtc::TraceImpl::StopThread(void)

{
  int in_r0;
  undefined4 uVar1;
  CriticalSectionScoped aCStack_1c [4];
  timespec local_18;

  (**(code **)(**(int **)(in_r0 + 0x1c) + 8))();
  local_18.tv_sec = 0;
  local_18.tv_nsec = 10000000;
  nanosleep(&local_18,(timespec *)0x0);
  (**(code **)(**(int **)(in_r0 + 0x18) + 8))();
  (**(code **)(**(int **)(in_r0 + 0x1c) + 8))();
  uVar1 = (**(code **)(**(int **)(in_r0 + 0x18) + 0x14))();
  CriticalSectionScoped::CriticalSectionScoped(aCStack_1c,*(CriticalSectionWrapper **)(in_r0 + 4));
  (**(code **)(**(int **)(in_r0 + 0x14) + 0x20))();
  (**(code **)(**(int **)(in_r0 + 0x14) + 0x18))();
  CriticalSectionScoped::~CriticalSectionScoped(aCStack_1c);
  return uVar1;
}
