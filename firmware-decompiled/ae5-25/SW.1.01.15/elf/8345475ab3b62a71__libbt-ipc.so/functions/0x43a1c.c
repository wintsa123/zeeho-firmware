// 功能：替换 cJSON 数组中指定索引的元素：更新链表指针、摘除旧节点并释放。
// 名称：cJSON_ReplaceItemInArray
// 地址：0x43a1c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void cJSON_ReplaceItemInArray(int param_1,int param_2,undefined8 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 8);
  iVar2 = 0;
  if (piVar3 != (int *)0x0) {
    iVar2 = param_2;
  }
  piVar1 = piVar3;
  if ((piVar3 != (int *)0x0 && param_2 != 0) && -1 < iVar2) {
    do {
      piVar1 = (int *)*piVar1;
      param_2 = param_2 + -1;
      iVar2 = 0;
      if (piVar1 != (int *)0x0) {
        iVar2 = param_2;
      }
    } while ((piVar1 != (int *)0x0 && param_2 != 0) && -1 < iVar2);
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar2 = *piVar1;
  *param_3 = *(undefined8 *)piVar1;
  if (iVar2 != 0) {
    *(undefined8 **)(iVar2 + 4) = param_3;
  }
  if (piVar3 == piVar1) {
    *(undefined8 **)(param_1 + 8) = param_3;
  }
  else {
    **(int **)((int)param_3 + 4) = (int)param_3;
  }
  piVar1[0] = 0;
  piVar1[1] = 0;
  cJSON_Delete();
  return;
}
