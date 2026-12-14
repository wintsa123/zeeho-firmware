// 功能：实现 printf_size_info：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：printf_size_info
// 地址：0x41da6c6c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 printf_size_info(int param_1,int param_2,uint *param_3)

{
  if (param_2 != 0) {
    *param_3 = (*(byte *)(param_1 + 0xc) & 1) << 8 | 7;
  }
  return 1;
}
