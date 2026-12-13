// 功能：功能未能确认；可见循环处理逻辑。
// 名称：cJSON_GetArrayItem
// 地址：0x2bda10
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002bda44) */

void cJSON_GetArrayItem(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 8);
  iVar1 = 0;
  if (piVar2 != (int *)0x0) {
    iVar1 = param_2;
  }
  if ((piVar2 != (int *)0x0 && param_2 != 0) && -1 < iVar1) {
    do {
      piVar2 = (int *)*piVar2;
      param_2 = param_2 + -1;
      iVar1 = 0;
      if (piVar2 != (int *)0x0) {
        iVar1 = param_2;
      }
    } while ((piVar2 != (int *)0x0 && param_2 != 0) && -1 < iVar1);
  }
  return;
}
