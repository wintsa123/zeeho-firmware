// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0xfffffffe。
// 名称：FUN_0002e88c
// 地址：0x2e88c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002e88c(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  bool bVar8;

  puVar6 = param_1 + 1;
  puVar5 = *(undefined4 **)(param_2 + 8);
  if (puVar5 == puVar6) {
    uVar2 = *(uint *)(param_2 + 0x14);
    puVar1 = (undefined4 *)*param_1;
    while( true ) {
      while( true ) {
        puVar4 = puVar1;
        uVar3 = puVar4[5];
        bVar8 = uVar2 < uVar3;
        bVar7 = uVar2 != uVar3;
        if (uVar2 <= uVar3) {
          uVar3 = 0;
        }
        if (!bVar8 && bVar7) {
          uVar3 = 1;
        }
        if (bVar8) {
          uVar3 = uVar3 - 1;
        }
        if (uVar3 != 0xffffffff) break;
        puVar1 = (undefined4 *)puVar4[2];
      }
      if (uVar3 != 1) break;
      puVar1 = (undefined4 *)(puVar4[3] & 0xfffffffe);
      puVar5 = puVar4;
    }
  }
  else {
    while ((undefined4 *)(puVar5[3] & 0xfffffffe) != puVar6) {
      puVar5 = (undefined4 *)(puVar5[3] & 0xfffffffe);
    }
  }
  if (puVar5 == puVar6) {
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}
