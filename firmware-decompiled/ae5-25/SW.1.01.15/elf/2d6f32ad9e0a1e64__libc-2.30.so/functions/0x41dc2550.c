// 功能：功能未能确认；可见循环处理逻辑。
// 名称：_IO_remove_marker
// 地址：0x41dc2550
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_remove_marker(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1[1] + 0x30);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (param_1 == piVar2) {
    piVar1 = (int *)(param_1[1] + 0x30);
  }
  else {
    do {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar1;
      if (piVar2 == (int *)0x0) {
        return;
      }
    } while (param_1 != piVar2);
  }
  *piVar1 = *param_1;
  return;
}
