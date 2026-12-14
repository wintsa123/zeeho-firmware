// 功能：deadline 添加请求：根据请求方向调用 elv_rb_add 插入对应读/写排序红黑树。
// 名称：deadline_add_request
// 地址：0xc052b638
// 组件：Linux
// 反编译器：Ghidra 12.2

void deadline_add_request(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  uVar4 = (uint)((uint)param_2[0xb] >> 0x1d != 0);
  elv_rb_add(iVar3 + uVar4 * 4);
  iVar1 = iVar3 + uVar4 * 8;
  param_2[2] = *(int *)(iVar3 + (uVar4 + 10) * 4) + -30000;
  param_2[3] = 0;
  piVar2 = *(int **)(iVar1 + 0xc);
  *(int **)(iVar1 + 0xc) = param_2;
  *param_2 = iVar3 + (uVar4 + 1) * 8;
  param_2[1] = (int)piVar2;
  *piVar2 = (int)param_2;
  return;
}
