// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000170b0、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
