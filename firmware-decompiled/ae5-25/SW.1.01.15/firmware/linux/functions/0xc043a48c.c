// 功能：简单等待内部清理：从 swait 队列摘除节点并恢复任务状态，供 __prepare_to_swait/__finish_swait 复用。
// 名称：__finish_swait
// 地址：0xc043a48c
// 组件：Linux
// 反编译器：Ghidra 12.2

void __finish_swait(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                   undefined1 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 uStack00000000;

  iVar2 = param_2 + 4;
  **(undefined4 **)(((uint)&param_5 & 0xffffe01f) + 0xc) = 0;
  if (iVar2 != *(int *)(param_2 + 4)) {
    iVar1 = *(int *)(param_2 + 4);
    piVar3 = *(int **)(param_2 + 8);
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    *(int *)(param_2 + 4) = iVar2;
    *(int *)(param_2 + 8) = iVar2;
  }
  return;
}
