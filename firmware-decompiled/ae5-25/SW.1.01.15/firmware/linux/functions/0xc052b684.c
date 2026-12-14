// 功能：deadline 移除请求：调用 elv_rb_del 从排序树删除，并视情况通过 rb_next 调整下一次 fifo 到期时间。
// 名称：deadline_remove_request
// 地址：0xc052b684
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_remove_request(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  iVar3 = *param_2;
  piVar4 = (int *)param_2[1];
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  *(int **)(iVar3 + 4) = piVar4;
  *piVar4 = iVar3;
  *param_2 = (int)param_2;
  param_2[1] = (int)param_2;
  uVar1 = (uint)((uint)param_2[0xb] >> 0x1d != 0);
  iVar3 = iVar5 + uVar1 * 4;
  if (param_2 != *(int **)(iVar3 + 0x18)) {
    elv_rb_del(iVar5 + uVar1 * 4);
    return;
  }
  iVar2 = rb_next(param_2 + 0x14);
  if (iVar2 != 0) {
    iVar2 = iVar2 + -0x50;
  }
  *(int *)(iVar3 + 0x18) = iVar2;
  elv_rb_del(iVar5 + (uint)((uint)param_2[0xb] >> 0x1d != 0) * 4);
  return;
}
