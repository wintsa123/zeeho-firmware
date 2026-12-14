// 功能：按给定字符分类表裁剪字节区间两端：从头部跳过分类为真的字符，再从尾部跳过分类为真的字符，输出修剪后的长度与起始指针
// 名称：FUN_00450ae8
// 地址：0x450ae8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * FUN_00450ae8(int *param_1,uint param_2,int param_3,int param_4)

{
  int local_1c;
  uint local_c;

  local_c = 0;
  while ((local_c < param_2 && (*(char *)((uint)*(byte *)(local_c + param_3) + param_4) == '\x01')))
  {
    local_c = local_c + 1;
  }
  local_1c = param_2 - local_c;
  while ((local_1c != 0 &&
         (*(char *)((uint)*(byte *)(local_1c + -1 + local_c + param_3) + param_4) == '\x01'))) {
    local_1c = local_1c + -1;
  }
  *param_1 = local_1c;
  param_1[1] = local_c + param_3;
  return param_1;
}
