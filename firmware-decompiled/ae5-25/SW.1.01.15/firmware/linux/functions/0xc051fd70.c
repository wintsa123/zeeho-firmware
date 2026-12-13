// 功能：功能未能确认；可见对 elv_latter_request、attempt_merge 的调用。
// 名称：attempt_back_merge
// 地址：0xc051fd70
// 组件：Linux
// 反编译器：Ghidra 12.2

void attempt_back_merge(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = elv_latter_request();
  if (iVar1 == 0) {
    return;
  }
  attempt_merge(param_1,param_2,iVar1,param_4);
  return;
}
