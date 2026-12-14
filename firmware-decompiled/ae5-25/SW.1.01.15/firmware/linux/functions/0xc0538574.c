// 功能：归并排序的内部合并函数：按 compare 回调比较两个有序链表的当前节点，逐个摘链串成新链表，返回合并后的头节点。
// 名称：merge
// 地址：0xc0538574
// 组件：Linux
// 反编译器：Ghidra 12.2

int merge(undefined4 param_1,code *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int aiStack_20 [2];

  piVar3 = aiStack_20;
  if (!(param_4 == (int *)0x0 || param_3 == (int *)0x0)) {
    piVar2 = param_4;
    piVar3 = aiStack_20;
    do {
      iVar1 = (*param_2)(param_1,param_3,piVar2);
      if (iVar1 < 1) {
        *piVar3 = (int)param_3;
        param_4 = piVar2;
        param_3 = (int *)*param_3;
        piVar3 = param_3;
      }
      else {
        *piVar3 = (int)piVar2;
        param_4 = (int *)*piVar2;
        piVar3 = piVar2;
      }
      piVar2 = param_4;
    } while (param_3 != (int *)0x0 && param_4 != (int *)0x0);
  }
  if (param_3 == (int *)0x0) {
    param_3 = param_4;
  }
  *piVar3 = (int)param_3;
  return aiStack_20[0];
}
