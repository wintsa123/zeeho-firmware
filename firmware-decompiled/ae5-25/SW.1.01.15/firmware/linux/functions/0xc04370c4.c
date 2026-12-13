// 功能：功能未能确认；可见对 yield_task_fair 的调用。
// 名称：yield_to_task_fair
// 地址：0xc04370c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yield_to_task_fair(undefined4 param_1,int param_2)

{
  int iVar1;

  if (*(int *)(param_2 + 0x4c) == 0) {
    return 0;
  }
  iVar1 = *(int *)(param_2 + 0x80);
  if (((*(int *)(param_2 + 0x84) != 0) || (*(int *)(param_2 + 0x140) != 5)) &&
     (param_2 = param_2 + 0x30, param_2 != 0)) {
    while( true ) {
      *(int *)(iVar1 + 0x34) = param_2;
      param_2 = *(int *)(param_2 + 0x4c);
      if (param_2 == 0) break;
      iVar1 = *(int *)(param_2 + 0x50);
    }
  }
  yield_task_fair();
  return 1;
}
