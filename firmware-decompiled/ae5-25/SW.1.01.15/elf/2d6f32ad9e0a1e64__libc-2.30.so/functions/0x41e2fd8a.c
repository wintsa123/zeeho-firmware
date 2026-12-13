// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_41e2fd8a
// 地址：0x41e2fd8a
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e2fd8a(int *param_1)

{
  int *piVar1;

  do {
    piVar1 = (int *)param_1[2];
    free(param_1);
    param_1 = piVar1;
    while( true ) {
      if (param_1 == (int *)0x0) {
        return;
      }
      if (4 < *param_1) break;
      param_1 = (int *)param_1[2];
    }
  } while( true );
}
