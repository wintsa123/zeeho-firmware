// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000976be，操作全局量 DAT_000d9a84、DAT_000a4824，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007e96c
// 地址：0x7e96c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_0007e96c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  if (DAT_000d9a84 == (undefined4 *)0x0) {
    puVar5 = &DAT_000a4824;
    puVar1 = (undefined4 *)FUN_000976be(0x68);
    puVar4 = puVar1;
    DAT_000d9a84 = puVar1;
    do {
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      puVar4 = puVar4 + 2;
    } while (puVar5 != &DAT_000a483c);
    puVar5 = &DAT_000a480c;
    puVar4 = puVar1 + 8;
    do {
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      puVar4 = puVar4 + 2;
    } while (puVar5 != &DAT_000a4824);
    puVar5 = &DAT_000a483c;
    puVar4 = puVar1 + 0x10;
    do {
      uVar2 = *puVar5;
      uVar3 = puVar5[1];
      puVar5 = puVar5 + 2;
      *puVar4 = uVar2;
      puVar4[1] = uVar3;
      puVar4 = puVar4 + 2;
    } while (puVar5 != (undefined4 *)&DAT_000a4854);
  }
  return DAT_000d9a84;
}
