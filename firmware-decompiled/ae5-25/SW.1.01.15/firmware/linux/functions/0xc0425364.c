// 功能：功能未能确认；可见对 __sigqueue_free_part_0 的调用。
// 名称：flush_sigqueue
// 地址：0xc0425364
// 组件：Linux
// 反编译器：Ghidra 12.2

void flush_sigqueue(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  param_1[2] = 0;
  param_1[3] = 0;
  do {
    if (param_1 == (int *)*param_1) {
      return;
    }
    while( true ) {
      piVar1 = (int *)*param_1;
      iVar2 = *piVar1;
      piVar3 = (int *)piVar1[1];
      *(int **)(iVar2 + 4) = piVar3;
      *piVar3 = iVar2;
      *piVar1 = (int)piVar1;
      piVar1[1] = (int)piVar1;
      if (piVar1[2] << 0x1f < 0) break;
      __sigqueue_free_part_0();
      if (param_1 == (int *)*param_1) {
        return;
      }
    }
  } while( true );
}
