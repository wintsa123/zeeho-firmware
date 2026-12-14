// 功能：返回迭代器当前第一个向量段内还可读取的字节数：取当前段剩余长度与 count 的较小值。
// 名称：iov_iter_single_seg_count
// 地址：0xc053b234
// 组件：Linux
// 反编译器：Ghidra 12.2

uint iov_iter_single_seg_count(int *param_1)

{
  uint uVar1;

  if ((*param_1 << 0x1c < 0) || (param_1[4] == 1)) {
    return param_1[2];
  }
  uVar1 = *(int *)(param_1[3] + 4) - param_1[1];
  if ((uint)param_1[2] <= uVar1) {
    uVar1 = param_1[2];
  }
  return uVar1;
}
