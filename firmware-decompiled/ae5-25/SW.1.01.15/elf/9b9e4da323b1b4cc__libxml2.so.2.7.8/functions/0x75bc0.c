// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00075c44，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00075bc0
// 地址：0x75bc0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint * FUN_00075bc0(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if ((param_1 != 0) && (param_3 != 0)) {
    piVar3 = *(int **)(param_1 + 0x2c);
    if ((piVar3 != (int *)0x0) && (piVar3[1] != 0)) {
      for (iVar4 = 0; iVar4 < piVar3[1]; iVar4 = iVar4 + 1) {
        puVar1 = *(uint **)(*piVar3 + iVar4 * 4);
        if (*puVar1 == param_2) {
          if (param_2 == 0x10) {
            if (puVar1[2] == param_3) {
              uVar2 = puVar1[0xd];
              goto LAB_00075c44;
            }
          }
          else if (param_2 < 0x11) {
            if (1 < param_2 - 4) {
              return (uint *)0x0;
            }
            if (puVar1[2] == param_3) {
              uVar2 = puVar1[0x1c];
LAB_00075c44:
              if (uVar2 == param_4) {
                return puVar1;
              }
            }
          }
          else {
            if (param_2 != 0x11) {
              return (uint *)0x0;
            }
            if (puVar1[4] == param_3) {
              uVar2 = puVar1[5];
              goto LAB_00075c44;
            }
          }
        }
      }
    }
    piVar3 = *(int **)(param_1 + 0x18);
    if (piVar3 == (int *)0x0) {
      return (uint *)0x0;
    }
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | 1;
    do {
      iVar4 = piVar3[3];
      if (((iVar4 != 0) && (-1 < *(int *)(iVar4 + 4) << 0x1f)) &&
         (puVar1 = (uint *)FUN_00075bc0(iVar4,param_2,param_3,param_4), puVar1 != (uint *)0x0)) {
        return puVar1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
    *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) ^ 1;
  }
  return (uint *)0x0;
}
