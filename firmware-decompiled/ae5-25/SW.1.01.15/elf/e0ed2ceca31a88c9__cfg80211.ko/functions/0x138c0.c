// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __kmalloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000138c0
// 地址：0x138c0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 *
FUN_000138c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;

  puVar1 = (undefined4 *)__kmalloc(param_1[2] * 0x1c + 0x14,0x24080c0,param_3,param_4,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0xfffffff4;
  }
  else {
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    iVar8 = param_1[2];
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[4] = param_1[4];
    if (iVar8 != 0) {
      puVar5 = param_1 + 5;
      puVar6 = puVar1 + 5;
      do {
        uVar2 = puVar5[1];
        puVar7 = puVar6 + 7;
        uVar3 = puVar5[2];
        uVar4 = puVar5[3];
        *puVar6 = *puVar5;
        puVar6[1] = uVar2;
        puVar6[2] = uVar3;
        puVar6[3] = uVar4;
        uVar2 = puVar5[5];
        uVar3 = puVar5[6];
        puVar6[4] = puVar5[4];
        puVar6[5] = uVar2;
        puVar6[6] = uVar3;
        puVar5 = puVar5 + 7;
        puVar6 = puVar7;
      } while (puVar1 + iVar8 * 7 + 5 != puVar7);
    }
  }
  return puVar1;
}
