// 功能：通过过程链接表转发对 policy_node_free 的调用。
// 名称：policy_node_free
// 地址：0xe8e40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void policy_node_free(void)

{
  policy_node_free();
  return;
}
