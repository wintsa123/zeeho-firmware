// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003059c、FUN_0002ee38、FUN_0002eeb4、FUN_000305a8，操作全局量 LAB_0001e0fc_1、LAB_0001edd2，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ed8c
// 地址：0x1ed8c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001ed8c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  puVar2 = (undefined4 *)FUN_0003059c(0x2c);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 1;
    puVar4 = puVar2;
    do {
      puVar5 = puVar4 + 2;
      iVar3 = FUN_0002ee38(0,0x305a9,&LAB_0001e0fc_1);
      puVar4[1] = iVar3;
      puVar4 = puVar2;
      if (iVar3 == 0) goto LAB_0001edd2;
      puVar4 = puVar5;
    } while (puVar5 != puVar2 + 10);
  }
  return puVar2;
  while (FUN_0002eeb4(), puVar4 != puVar2 + 10) {
LAB_0001edd2:
    piVar1 = puVar4 + 1;
    puVar4 = puVar4 + 2;
    if (*piVar1 == 0) break;
  }
  FUN_000305a8(puVar2);
  return (undefined4 *)0x0;
}
