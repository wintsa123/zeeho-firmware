// 功能：通过过程链接表转发对 policy_data_free 的调用。
// 名称：policy_data_free
// 地址：0xe98b4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void policy_data_free(void)

{
  policy_data_free();
  return;
}
