// 功能：实现 gco2D_FilterBlit：处理相关业务逻辑；调用 gco2D_FilterBlitEx、gcoOS_DebugStatus2Name，操作全局量 DAT_00055520，根据条件分支处理，返回处理结果。
// 名称：gco2D_FilterBlit
// 地址：0x1d1b8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gco2D_FilterBlit(void)

{
  undefined4 uVar1;
  int in_stack_0000000c;
  uint in_stack_00000010;
  int in_stack_00000018;
  int in_stack_00000024;
  uint in_stack_00000028;
  int in_stack_00000030;

  if ((((in_stack_0000000c == 0) || (in_stack_00000018 == 0)) || (in_stack_00000024 == 0)) ||
     (((in_stack_00000030 == 0 || (1 < in_stack_00000010)) || (1 < in_stack_00000028)))) {
    uVar1 = 0xffffffff;
    DAT_00055520 = DAT_00055520 + 2;
  }
  else {
    DAT_00055520 = DAT_00055520 + 1;
    uVar1 = gco2D_FilterBlitEx();
    gcoOS_DebugStatus2Name();
    DAT_00055520 = DAT_00055520 + 1;
  }
  return uVar1;
}
