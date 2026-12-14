// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ff6c、realloc、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001ff7e
// 地址：0x1ff7e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0001ff7e(undefined4 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined8 uVar7;

  pvVar6 = (void *)*param_1;
  uVar7 = FUN_0001ff6c(pvVar6);
  uVar1 = (uint)uVar7;
  uVar2 = FUN_0001ff6c((int)((ulonglong)uVar7 >> 0x20));
  if (uVar2 < ~uVar1) {
    uVar3 = uVar1 + uVar2 + 1;
    if ((uVar3 >> 0x1e == 0) && (pvVar6 = realloc(pvVar6,uVar3 * 4), pvVar6 != (void *)0x0)) {
      puVar4 = (undefined4 *)(param_2 + -4);
      puVar5 = (undefined4 *)((int)pvVar6 + uVar1 * 4);
      do {
        puVar4 = puVar4 + 1;
        *puVar5 = *puVar4;
        puVar5 = puVar5 + 1;
      } while (puVar4 != (undefined4 *)(param_2 + uVar2 * 4));
      *param_1 = pvVar6;
      return;
    }
    pvVar6 = (void *)*param_1;
  }
  free(pvVar6);
  *param_1 = 0;
  return;
}
