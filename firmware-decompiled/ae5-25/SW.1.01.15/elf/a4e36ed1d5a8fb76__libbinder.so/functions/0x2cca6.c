// 功能：ProcessState：启动 ThreadPool。
// 名称：startThreadPool
// 地址：0x2cca6
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::ProcessState::startThreadPool() */

void android::ProcessState::startThreadPool(void)

{
  ProcessState *in_r0;
  Mutex *local_14 [2];

  local_14[0] = (Mutex *)(in_r0 + 0xc);
  Mutex::lock(local_14[0]);
  if (in_r0[0x5c] == (ProcessState)0x0) {
    in_r0[0x5c] = (ProcessState)0x1;
    spawnPooledThread(in_r0,true);
  }
  Mutex::Autolock::~Autolock((Autolock *)local_14);
  return;
}
