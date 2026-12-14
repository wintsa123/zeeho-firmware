// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0008a160，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008a0f4
// 地址：0x8a0f4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint * FUN_0008a0f4(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;

  if (param_1 == 0 || param_3 == 0) {
LAB_0008a160:
    puVar5 = (uint *)0x0;
  }
  else {
    piVar3 = *(int **)(param_1 + 0x2c);
    if ((piVar3 != (int *)0x0) && (0 < piVar3[1])) {
      puVar2 = (undefined4 *)(*piVar3 + -4);
      iVar4 = 0;
      do {
        puVar2 = puVar2 + 1;
        puVar5 = (uint *)*puVar2;
        if (*puVar5 == param_2) {
          if (param_2 == 0x10) {
            if (puVar5[2] == param_3) {
              uVar1 = puVar5[0xd];
              goto joined_r0x0008a1a4;
            }
          }
          else if (param_2 < 0x11) {
            if (1 < param_2 - 4) goto LAB_0008a160;
            if (puVar5[2] == param_3) {
              uVar1 = puVar5[0x1c];
              goto joined_r0x0008a1a4;
            }
          }
          else {
            if (param_2 != 0x11) goto LAB_0008a160;
            if (puVar5[4] == param_3) {
              uVar1 = puVar5[5];
joined_r0x0008a1a4:
              if (uVar1 == param_4) {
                return puVar5;
              }
            }
          }
        }
        iVar4 = iVar4 + 1;
      } while (piVar3[1] != iVar4);
    }
    piVar3 = *(int **)(param_1 + 0x18);
    puVar5 = (uint *)0x0;
    if (piVar3 != (int *)0x0) {
      *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
      uVar1 = param_4;
      while (((iVar4 = piVar3[3], iVar4 == 0 || (*(int *)(iVar4 + 4) << 0x1f < 0)) ||
             (puVar5 = (uint *)FUN_0008a0f4(iVar4,param_2,param_3,param_4,uVar1),
             puVar5 == (uint *)0x0))) {
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) ^ 1;
          return (uint *)0x0;
        }
      }
    }
  }
  return puVar5;
}
