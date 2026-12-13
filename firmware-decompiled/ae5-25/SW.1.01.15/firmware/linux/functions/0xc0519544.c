// 功能：功能未能确认；可见对 elv_rqhash_reposition、elv_rqhash_del_constprop_0 的调用。
// 名称：elv_merge_requests
// 地址：0xc0519544
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_merge_requests(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;

  if (-1 < *(int *)(param_3 + 0x28) << 0x13) {
    elv_rqhash_reposition();
    *(undefined4 *)(param_1 + 8) = param_2;
    return;
  }
  pcVar1 = *(code **)(**(int **)(param_1 + 0xc) + 0xc);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  elv_rqhash_reposition(param_1,param_2);
  elv_rqhash_del_constprop_0(param_3);
  *(undefined4 *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0x294) = *(int *)(param_1 + 0x294) + -1;
  return;
}
