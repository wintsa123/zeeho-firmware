// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：xmlNanoHTTPRead
// 地址：0x67ed0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

size_t xmlNanoHTTPRead(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  size_t __n;

  if ((param_1 == 0) || (param_2 == (void *)0x0)) {
    __n = 0xffffffff;
  }
  else if ((int)param_3 < 1) {
    __n = 0;
  }
  else {
    do {
      if ((int)param_3 <= *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x30)) break;
      iVar1 = FUN_00067b80(param_1);
    } while (0 < iVar1);
    __n = *(int *)(param_1 + 0x2c) - (int)*(void **)(param_1 + 0x30);
    if ((int)param_3 <= (int)__n) {
      __n = param_3;
    }
    memcpy(param_2,*(void **)(param_1 + 0x30),__n);
    *(size_t *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + __n;
  }
  return __n;
}
