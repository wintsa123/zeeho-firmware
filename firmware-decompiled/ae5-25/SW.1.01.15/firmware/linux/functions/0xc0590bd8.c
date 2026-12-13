// 功能：功能未能确认；可见对 idr_for_each 的调用。
// 名称：loop_unregister_transfer
// 地址：0xc0590bd8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
loop_unregister_transfer(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (0x12 < param_1 - 1U) {
    return 0xffffffea;
  }
  iVar1 = *(int *)(&DAT_c0821e10 + param_1 * 4);
  if (iVar1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(&DAT_c0821e10 + param_1 * 4) = 0;
  idr_for_each(&DAT_c0849818,0xc0590c45,iVar1,param_1,param_4);
  return 0;
}
