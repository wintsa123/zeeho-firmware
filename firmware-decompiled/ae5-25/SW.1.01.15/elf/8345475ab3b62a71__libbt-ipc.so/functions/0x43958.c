// 功能：从 cJSON 数组中按索引摘除元素，更新前后相邻节点指针并返回被摘除节点。
// 名称：cJSON_DetachItemFromArray
// 地址：0x43958
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_DetachItemFromArray(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  piVar3 = *(int **)(param_1 + 8);
  iVar4 = 0;
  if (piVar3 != (int *)0x0) {
    iVar4 = param_2;
  }
  piVar1 = piVar3;
  if ((piVar3 != (int *)0x0 && param_2 != 0) && -1 < iVar4) {
    do {
      piVar1 = (int *)*piVar1;
      param_2 = param_2 + -1;
      iVar4 = 0;
      if (piVar1 != (int *)0x0) {
        iVar4 = param_2;
      }
    } while ((piVar1 != (int *)0x0 && param_2 != 0) && -1 < iVar4);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  piVar2 = (int *)piVar1[1];
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar1;
  }
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 4) = piVar2;
  }
  if (piVar3 == piVar1) {
    *(int *)(param_1 + 8) = iVar4;
  }
  piVar1[0] = 0;
  piVar1[1] = 0;
  return;
}
