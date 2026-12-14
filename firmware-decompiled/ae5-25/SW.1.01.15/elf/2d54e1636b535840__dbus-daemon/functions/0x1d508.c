// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f408、FUN_00030594、FUN_0002ef0c、FUN_0002ef20、FUN_0002efa8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001d508
// 地址：0x1d508
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001d508(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  undefined1 auStack_38 [28];

  iVar1 = FUN_0002f408(*(undefined4 *)(param_1 + 8));
  puVar2 = (undefined4 *)FUN_00030594((iVar1 + 1) * 4);
  uVar4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_0002ef0c(*(undefined4 *)(param_1 + 8),auStack_38);
    piVar6 = puVar2 + -1;
    iVar5 = 0;
    while (iVar3 = FUN_0002ef20(auStack_38), iVar3 != 0) {
      iVar3 = FUN_0002efa8(auStack_38);
      iVar3 = FUN_0002f548(*(undefined4 *)(iVar3 + 8));
      piVar6 = piVar6 + 1;
      *piVar6 = iVar3;
      if (iVar3 == 0) {
        if (iVar5 != 0) {
          puVar7 = puVar2;
          do {
            puVar8 = puVar7 + 1;
            FUN_000305a8(*puVar7);
            puVar7 = puVar8;
          } while (puVar8 != puVar2 + iVar5);
        }
        FUN_000305a8(puVar2);
        return 0;
      }
      iVar5 = iVar5 + 1;
    }
    puVar2[iVar5] = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = iVar1;
    }
    uVar4 = 1;
    *param_2 = (int)puVar2;
  }
  return uVar4;
}
