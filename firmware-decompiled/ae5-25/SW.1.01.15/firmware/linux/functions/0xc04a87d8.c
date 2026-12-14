// 功能：向 seq_file 缓冲区追加指定长度的原始数据：空间足够则复制并推进 count 返回 0，空间不足时把 count 置满并返回 -1
// 名称：seq_write
// 地址：0xc04a87d8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 seq_write(int *param_1,void *param_2,size_t param_3)

{
  if (param_1[3] + param_3 < (uint)param_1[1]) {
    mmiocpy((void *)(*param_1 + param_1[3]),param_2,param_3);
    param_1[3] = param_1[3] + param_3;
    return 0;
  }
  param_1[3] = param_1[1];
  return 0xffffffff;
}
