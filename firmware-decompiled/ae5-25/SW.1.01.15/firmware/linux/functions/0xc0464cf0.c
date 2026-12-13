// 功能：查找 lock_task_mm。
// 名称：find_lock_task_mm
// 地址：0xc0464cf0
// 组件：Linux
// 反编译器：Ghidra 12.2

int * find_lock_task_mm(int param_1)

{
  int *piVar1;
  int *piVar2;

  piVar1 = (int *)(*(int *)(param_1 + 0x338) + 0xc);
  piVar2 = (int *)*piVar1;
  if (piVar2 != piVar1) {
    do {
      if (piVar2[-0x34] != 0) {
        return piVar2 + -0x92;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)(*(int *)(param_1 + 0x338) + 0xc));
  }
  return (int *)0x0;
}
