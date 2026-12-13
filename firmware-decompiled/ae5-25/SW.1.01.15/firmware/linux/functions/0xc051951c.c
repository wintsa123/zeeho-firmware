// 功能：功能未能确认；可见对 elv_rqhash_reposition 的调用。
// 名称：elv_merged_request
// 地址：0xc051951c
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_merged_request(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;

  pcVar1 = *(code **)(**(int **)(param_1 + 0xc) + 8);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  if (param_3 == 2) {
    elv_rqhash_reposition(param_1,param_2);
    *(undefined4 *)(param_1 + 8) = param_2;
    return;
  }
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}
