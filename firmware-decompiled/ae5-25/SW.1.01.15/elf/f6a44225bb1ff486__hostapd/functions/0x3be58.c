// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 realloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003be58
// 地址：0x3be58
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0003be58(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;

  if (param_2 == 1) {
    puVar5 = (undefined4 *)(param_1 + 0x28);
    piVar4 = (int *)(param_1 + 0x2c);
    pvVar1 = *(void **)(param_1 + 0x28);
    iVar3 = *(int *)(param_1 + 0x2c);
  }
  else {
    pvVar1 = *(void **)(param_1 + 0x20);
    iVar3 = *(int *)(param_1 + 0x24);
    puVar5 = (undefined4 *)(param_1 + 0x20);
    piVar4 = (int *)(param_1 + 0x24);
  }
  if ((iVar3 + 1U >> 0x1d == 0) &&
     (pvVar1 = realloc(pvVar1,(iVar3 + 1U) * 8), pvVar1 != (void *)0x0)) {
    iVar3 = *piVar4;
    *(undefined4 *)((int)pvVar1 + iVar3 * 8) = param_3;
    *(undefined4 *)((int)pvVar1 + iVar3 * 8 + 4) = param_4;
    *piVar4 = iVar3 + 1;
    *puVar5 = pvVar1;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
