// 功能：通知 cgroup 文件发生变化：关中断后若文件已绑定 kernfs 节点则调用 kernfs_notify，供 poll 等待者感知。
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
