// 功能：超级块引用归零后的销毁路径：从全局链表摘除并 destroy_super 释放结构
// 名称：__put_super.part.0
// 地址：0xc0494010
// 组件：Linux
// 反编译器：Ghidra 12.2

void __put_super_part_0(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = *param_1;
  piVar2 = (int *)param_1[1];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *param_1 = (int)param_1;
  param_1[1] = (int)param_1;
  destroy_super();
  return;
}
