// 功能：功能未能确认；可见对 disableIRQinterrupts、kernfs_notify 的调用。
// 名称：cgroup_file_notify
// 地址：0xc04583f0
// 组件：Linux
// 反编译器：Ghidra 12.2

void cgroup_file_notify(int *param_1)

{
  disableIRQinterrupts();
  if (*param_1 != 0) {
    kernfs_notify();
  }
  return;
}
