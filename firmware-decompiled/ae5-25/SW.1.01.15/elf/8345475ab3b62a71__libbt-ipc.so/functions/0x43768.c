// 功能：统计 cJSON 数组的链表长度，返回元素个数。
// 名称：cJSON_GetArraySize
// 地址：0x43768
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int cJSON_GetArraySize(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = 0;
  do {
    piVar2 = (int *)*piVar2;
    iVar1 = iVar1 + 1;
  } while (piVar2 != (int *)0x0);
  return iVar1;
}
