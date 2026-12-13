// 功能：功能未能确认；检查条件 param_2 != 0。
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
