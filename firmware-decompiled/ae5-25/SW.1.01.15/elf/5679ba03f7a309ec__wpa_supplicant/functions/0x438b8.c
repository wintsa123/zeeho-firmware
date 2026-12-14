// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000ebd60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000438b8
// 地址：0x438b8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000438b8(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int local_20 [2];

  if (param_1 == 0) {
    return;
  }
  piVar2 = *(int **)(param_1 + 0x3bc);
  if ((piVar2 != (int *)0x0) && (*piVar2 != 0)) {
    FUN_00024f92(local_20);
    for (piVar3 = (int *)*piVar2; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      iVar5 = piVar3[0x16] - local_20[0];
      if ((0 < iVar5) && (0 < piVar3[0x1b] - local_20[0])) {
        cVar1 = FUN_000ebd60((piVar3[0x1b] - local_20[0]) * 100,iVar5);
        if (cVar1 != '\0') {
          uVar4 = *(byte *)(piVar3 + 0x1a) & 1;
          if ((*(byte *)(piVar3 + 0x1a) & 1) != 0) {
            uVar4 = (int)piVar3 + 0x66;
          }
          (*(code *)(*(undefined4 **)(piVar2[2] + 0x3e4))[0xd])
                    (**(undefined4 **)(piVar2[2] + 0x3e4),piVar3[0x1c],piVar3 + 0x18,piVar3 + 1,
                     uVar4,piVar3 + 5,piVar3[0x15],iVar5,cVar1,piVar3[0x17]);
        }
      }
    }
  }
  return;
}
