// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000d9e16、FUN_000dab7c、nl_cb_put、free，操作全局量 LAB_000dabcc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000daba0
// 地址：0xdaba0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000daba0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  void *__ptr;
  int *extraout_r1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 100);
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 100) = 0;
    FUN_000d9e16(param_1 + 0x68,param_1,param_3,0,param_4);
    puVar1 = (undefined4 *)(iVar3 + 8);
    for (puVar2 = (undefined4 *)*puVar1; puVar1 != puVar2; puVar2 = (undefined4 *)*puVar2) {
      if (puVar2[-0x1a] == *extraout_r1) goto LAB_000dabcc;
    }
    FUN_000d9e16(*extraout_r1 + 0xc);
LAB_000dabcc:
    if (puVar1 == *(undefined4 **)(iVar3 + 8)) {
      if (*(int *)(iVar3 + 0x18) != 0) {
        FUN_000dab7c(iVar3 + 0x18,0);
      }
      nl_cb_put(*(undefined4 *)(iVar3 + 0x1c));
      __ptr = (void *)FUN_000d9e16(iVar3);
      free(__ptr);
      return;
    }
  }
  return;
}
