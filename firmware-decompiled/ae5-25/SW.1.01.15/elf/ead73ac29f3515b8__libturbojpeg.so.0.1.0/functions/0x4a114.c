// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0004a114
// 地址：0x4a114
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a114(int *param_1)

{
  void *__dest;
  undefined4 *puVar1;
  int *piVar2;
  size_t __n;
  size_t __size;

  piVar2 = (int *)param_1[6];
  if (piVar2[10] == 0) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x17;
    (*(code *)*puVar1)();
  }
  __n = piVar2[9];
  __size = __n << 1;
  __dest = malloc(__size);
  if (__dest == (void *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(undefined8 *)(puVar1 + 5) = 0xa00000036;
    (*(code *)*puVar1)(param_1);
    __n = piVar2[9];
  }
  memcpy(__dest,(void *)piVar2[8],__n);
  if ((void *)piVar2[7] != (void *)0x0) {
    free((void *)piVar2[7]);
  }
  *piVar2 = (int)__dest + piVar2[9];
  piVar2[1] = piVar2[9];
  *(ulonglong *)(piVar2 + 7) = CONCAT44(__dest,__dest);
  piVar2[9] = __size;
  return 1;
}
