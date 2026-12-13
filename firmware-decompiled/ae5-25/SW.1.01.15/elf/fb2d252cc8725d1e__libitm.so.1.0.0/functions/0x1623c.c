// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// 名称：FUN_0001623c
// 地址：0x1623c
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0001623c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  void *__dest;
  int iVar2;
  size_t __n;
  uint uVar3;
  void *pvVar4;

  uVar3 = *(uint *)(param_1 + 4);
  pvVar4 = *(void **)(param_2 + 0x90);
  uVar1 = FUN_000170b0(param_2);
  if (uVar3 != 0) {
    while (param_3 < uVar3) {
      iVar2 = *(int *)(param_1 + 8);
      __n = *(size_t *)(iVar2 + (uVar3 - 2) * 4);
      __dest = *(void **)(iVar2 + (uVar3 - 1) * 4);
      uVar3 = (uVar3 - 2) - (__n + 3 >> 2);
      if ((pvVar4 < __dest) || ((int)__dest + __n <= uVar1)) {
        memcpy(__dest,(void *)(iVar2 + uVar3 * 4),__n);
      }
    }
    *(uint *)(param_1 + 4) = param_3;
  }
  return;
}
