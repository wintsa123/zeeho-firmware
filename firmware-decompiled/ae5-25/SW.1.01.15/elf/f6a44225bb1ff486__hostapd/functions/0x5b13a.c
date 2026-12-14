// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000342d6、FUN_00034330、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0005b13a
// 地址：0x5b13a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0005b13a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *__ptr;
  int iVar1;
  undefined4 *extraout_r2;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  undefined4 *puVar5;
  undefined4 uVar7;

  __ptr = (undefined4 *)FUN_000342d6(0x48);
  if (__ptr != (undefined4 *)0x0) {
    __ptr[0xb] = 0;
    puVar4 = *(undefined4 **)(param_1 + 0x170);
    uVar7 = 0;
    puVar3 = extraout_r2;
    if (puVar4 != (undefined4 *)0x0) {
      puVar2 = __ptr;
      puVar5 = puVar4;
      do {
        puVar6 = puVar5 + 1;
        puVar3 = puVar2 + 1;
        *puVar2 = *puVar5;
        puVar2 = puVar3;
        puVar5 = puVar6;
      } while (puVar6 != puVar4 + 4);
      uVar7 = 1;
      __ptr[4] = 1;
    }
    if (*(int *)(param_1 + 0x174) != 0) {
      iVar1 = FUN_00034330(*(int *)(param_1 + 0x174),0x10,puVar3,uVar7,param_4);
      __ptr[5] = iVar1;
      if (iVar1 == 0) {
        free(__ptr);
        __ptr = (undefined4 *)0x0;
      }
    }
  }
  return __ptr;
}
