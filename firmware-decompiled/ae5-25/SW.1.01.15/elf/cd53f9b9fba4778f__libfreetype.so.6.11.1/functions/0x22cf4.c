// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022a9c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00022cf4
// 地址：0x22cf4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00022cf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  piVar5 = *(int **)(param_1 + 0x1a0);
  piVar2 = piVar5 + *(int *)(param_1 + 0x198) * 6;
  if (piVar5 < piVar2) {
    do {
      if (((char)piVar5[3] == *(char *)(param_1 + 0x170)) && ((char)piVar5[4] != '\0')) {
        iVar4 = *(int *)(param_1 + 0x1ac);
        if (iVar4 < *(int *)(param_1 + 0x1b0)) {
          iVar3 = *piVar5;
          iVar1 = *(int *)(param_1 + 0x1b4) + iVar4 * 0x10;
          *(int *)(param_1 + 0x1ac) = iVar4 + 1;
          *(undefined4 *)(*(int *)(param_1 + 0x1b4) + iVar4 * 0x10) =
               *(undefined4 *)(param_1 + 0x160);
          uVar6 = iVar3 - 1;
          iVar4 = *(int *)(param_1 + 0x168);
          *(int **)(iVar1 + 0xc) = piVar5;
          if (2 < uVar6) {
            piVar5 = (int *)0x84;
          }
          *(int *)(iVar1 + 4) = iVar4 + 1;
          *(undefined4 *)(iVar1 + 8) = 1;
          if (uVar6 < 3) {
            FUN_00022a9c(param_1,iVar3,piVar5[1],piVar5,param_4);
          }
          else {
            *(int **)(param_1 + 0xc) = piVar5;
          }
          *(undefined1 *)(param_1 + 0x178) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0xc) = 0x82;
        }
        return;
      }
      piVar5 = piVar5 + 6;
    } while (piVar5 < piVar2);
  }
  *(undefined4 *)(param_1 + 0xc) = 0x80;
  return;
}
