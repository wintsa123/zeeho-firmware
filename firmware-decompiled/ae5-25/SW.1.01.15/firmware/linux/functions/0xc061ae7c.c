// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：csum_block_add_ext
// 地址：0xc061ae7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int csum_block_add_ext(uint param_1,uint param_2,int param_3)

{
  if (param_3 << 0x1f < 0) {
    param_2 = param_2 >> 8 | param_2 << 0x18;
  }
  return param_1 + param_2 + (uint)CARRY4(param_1,param_2);
}
