// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024c74、FUN_0009976c、FUN_0001fd50、FUN_0009bf00，操作全局量 DAT_000d9228，根据条件分支处理，包含循环遍历。
// 名称：FUN_00024d4c
// 地址：0x24d4c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00024d4c(byte param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;

  for (piVar4 = (int *)DAT_000d9228; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    if ((*(byte *)(piVar4 + 2) & param_1) != 0) {
      if ((((*(byte *)(piVar4 + 2) & 0x67) != 0) &&
          (iVar1 = FUN_00024c74(piVar4), (*(byte *)(piVar4 + 2) & 99) != 0)) && (0 < iVar1)) {
        do {
          FUN_0009976c(0);
          FUN_0001fd50();
          iVar2 = FUN_0009bf00(iVar1,0);
        } while (iVar2 == 0);
      }
      if (((*(byte *)(piVar4 + 2) & 0x18) != 0) && (piVar4[1] == 0)) {
        uVar3 = FUN_00024c74(piVar4);
        piVar4[1] = uVar3;
      }
    }
  }
  return;
}
