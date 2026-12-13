// 功能：功能未能确认；可见对 aws_ref_count_acquire 的调用。
// 名称：FUN_00425fe4
// 地址：0x425fe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00425fe4(int param_1,int param_2,uint param_3)

{
  uint local_c;

  *(uint *)(param_1 + (param_2 + 0x16) * 4) = *(int *)(param_1 + (param_2 + 0x16) * 4) + param_3;
  for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
    aws_ref_count_acquire(param_1 + 0xd8);
  }
  return;
}
