// 功能：计算序列化 chunk 头所需空间：固定基数 0x13 加上每个扩展的 name_len + value_len + 2，供一次性分配缓冲
// 名称：FUN_00430c34
// 地址：0x430c34
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00430c34(int param_1)

{
  int *piVar1;
  uint local_10;
  int local_c;

  local_c = 0x13;
  for (local_10 = 0; local_10 < *(uint *)(param_1 + 0x14); local_10 = local_10 + 1) {
    piVar1 = (int *)(local_10 * 0x10 + *(int *)(param_1 + 0x10));
    local_c = piVar1[2] + *piVar1 + local_c + 2;
  }
  return local_c;
}
