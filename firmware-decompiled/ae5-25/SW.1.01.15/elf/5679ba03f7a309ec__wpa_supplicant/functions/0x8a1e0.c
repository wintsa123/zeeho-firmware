// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0008a1e0
// 地址：0x8a1e0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008a1e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  uVar3 = *(int *)(param_1 + 0x5d8) + 1;
  if ((uVar3 >> 0x1d == 0) &&
     (pvVar1 = realloc(*(void **)(param_1 + 0x5d4),uVar3 * 8), pvVar1 != (void *)0x0)) {
    iVar4 = *(int *)(param_1 + 0x5d8);
    *(void **)(param_1 + 0x5d4) = pvVar1;
    *(int *)(param_1 + 0x5d8) = iVar4 + 1;
    *(undefined4 *)((int)pvVar1 + iVar4 * 8) = param_2;
    *(undefined4 *)((int)pvVar1 + iVar4 * 8 + 4) = param_3;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
