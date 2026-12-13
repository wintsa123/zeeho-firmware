// 功能：功能未能确认；可见对 attempt_merge 的调用。
// 名称：blk_attempt_req_merge
// 地址：0xc051fda8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_attempt_req_merge(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = *(code **)(**(int **)(param_1 + 0xc) + 0x14);
  if ((pcVar2 == (code *)0x0) || (iVar1 = (*pcVar2)(), iVar1 != 0)) {
    attempt_merge(param_1,param_2,param_3);
    return;
  }
  return;
}
