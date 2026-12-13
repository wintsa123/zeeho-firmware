// 功能：功能未能确认；可见对 __memzero 的调用。
// 名称：loop_init_request
// 地址：0xc0590ffc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_init_request(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = param_2 + 0xe8;
  *(int *)(param_2 + 0xfc) = param_2;
  __memzero(iVar1,0x14,param_3,param_4,param_4);
  *(int *)(param_2 + 0xe8) = iVar1;
  *(int *)(param_2 + 0xec) = iVar1;
  *(undefined4 *)(param_2 + 0xf0) = 0xc0591b01;
  return 0;
}
