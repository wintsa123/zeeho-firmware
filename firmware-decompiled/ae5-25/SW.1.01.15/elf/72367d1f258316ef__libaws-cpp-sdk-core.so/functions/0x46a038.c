// 功能：TLS 延迟关闭任务：执行读关闭收尾并清理定时状态
// 名称：FUN_0046a038
// 地址：0x46a038
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0046a038(int param_1,int param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (param_3 == 0) {
    FUN_00469094(param_2,*(undefined4 *)(*(int *)(param_2 + 0xc) + 0x80),0);
  }
  return;
}
