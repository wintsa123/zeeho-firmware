// 功能：功能未能确认；可见对 __memzero、warn_slowpath_null 的调用。
// 名称：sg_miter_start
// 地址：0xc0537ea8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sg_miter_start(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  __memzero(param_1,0x2c,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 0x18) = param_3;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((param_4 & 6) == 0) {
    warn_slowpath_null("lib/scatterlist.c",0x1ea);
    *(uint *)(param_1 + 0x28) = param_4;
    return;
  }
  *(uint *)(param_1 + 0x28) = param_4;
  return;
}
