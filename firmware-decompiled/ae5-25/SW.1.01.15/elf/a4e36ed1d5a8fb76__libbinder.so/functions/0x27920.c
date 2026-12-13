// 功能：通过过程链接表转发对 android::ProcessState::spawnPooledThread 的调用。
// 名称：spawnPooledThread
// 地址：0x27920
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

void __thiscall android::ProcessState::spawnPooledThread(ProcessState *this,bool param_1)

{
  spawnPooledThread(this,param_1);
  return;
}
