// 功能：功能未能确认；可见对 __seq_open_private、PDE_DATA 的调用。
// 名称：xt_match_open
// 地址：0xc064daf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
xt_match_open(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = __seq_open_private(param_2,&PTR_xt_match_seq_start_1_c06f95d0,0xc,param_4,param_4);
  if (iVar2 == 0) {
    return 0xfffffff4;
  }
  uVar1 = PDE_DATA(param_1);
  *(undefined1 *)(iVar2 + 9) = uVar1;
  return 0;
}
