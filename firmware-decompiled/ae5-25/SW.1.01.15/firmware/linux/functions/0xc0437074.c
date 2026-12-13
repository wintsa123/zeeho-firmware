// 功能：功能未能确认；可见对 clear_buddies、update_rq_clock 的调用。
// 名称：yield_task_fair
// 地址：0xc0437074
// 组件：Linux
// 反编译器：Ghidra 12.2

void yield_task_fair(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = param_1[0x115];
  uVar3 = *(undefined4 *)(iVar2 + 0x80);
  if (*param_1 != 1) {
    iVar1 = iVar2 + 0x30;
    clear_buddies(uVar3,iVar1,param_3,*param_1,param_4);
    if (*(int *)(iVar2 + 0x140) != 3) {
      update_rq_clock(param_1);
      update_curr(uVar3);
      param_1[0x11a] = param_1[0x11a] | 1;
    }
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x4c)) {
      *(int *)(*(int *)(iVar1 + 0x50) + 0x3c) = iVar1;
    }
  }
  return;
}
