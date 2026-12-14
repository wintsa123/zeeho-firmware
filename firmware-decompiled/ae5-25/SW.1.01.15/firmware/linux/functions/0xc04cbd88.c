// 功能：kernfs 超级块匹配函数（sget 的 test）：比较两个 kernfs_super_info 的 root 指针与 namespace 标识，二者都相等才返回 true，用于复用同一 kernfs 挂载实例。
// 名称：kernfs_test_super
// 地址：0xc04cbd88
// 组件：Linux
// 反编译器：Ghidra 12.2

bool kernfs_test_super(int param_1,int param_2)

{
  bool bVar1;

  if (*(int *)(*(int *)(param_1 + 600) + 4) == *(int *)(param_2 + 4)) {
    bVar1 = *(int *)(*(int *)(param_1 + 600) + 8) == *(int *)(param_2 + 8);
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
