// 功能：把packet socket挂入fanout组：dev_add_pack注册协议钩子并加入fanout成员链表。
// 名称：__fanout_link
// 地址：0xc06c04fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __fanout_link(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x1c8);
  piVar2[*piVar2 + 5] = param_1;
  iVar1 = *piVar2;
  *piVar2 = iVar1 + 1;
  if (iVar1 + 1 == 1) {
    dev_add_pack(piVar2 + 0x106);
    return;
  }
  return;
}
