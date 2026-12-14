// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002963c、sqlite3_free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029654
// 地址：0x29654
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00029654(char *param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar2 = FUN_0002963c(param_2 << 3);
  if (iVar2 == 0) {
    return 1;
  }
  sqlite3_free(*(undefined4 *)(param_1 + 0x10));
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x10) = iVar2;
  if (*param_1 == '\x01') {
    pcVar1 = FUN_0001aa50;
  }
  else {
    pcVar1 = FUN_0001a58c;
  }
  piVar6 = *(int **)(param_1 + 8);
  param_1[8] = '\0';
  param_1[9] = '\0';
  param_1[10] = '\0';
  param_1[0xb] = '\0';
  while (piVar6 != (int *)0x0) {
    uVar3 = (*(pcVar1 + 1))(piVar6[3],piVar6[4]);
    iVar7 = *piVar6;
    uVar3 = uVar3 & param_2 - 1U;
    iVar8 = iVar2 + uVar3 * 8;
    iVar4 = *(int *)(iVar8 + 4);
    if (iVar4 == 0) {
      iVar4 = *(int *)(param_1 + 8);
      *piVar6 = iVar4;
      if (iVar4 != 0) {
        *(int **)(iVar4 + 4) = piVar6;
      }
      piVar6[1] = 0;
      *(int **)(param_1 + 8) = piVar6;
    }
    else {
      uVar5 = *(undefined4 *)(iVar4 + 4);
      *piVar6 = iVar4;
      piVar6[1] = uVar5;
      if (*(int **)(iVar4 + 4) == (int *)0x0) {
        *(int **)(param_1 + 8) = piVar6;
      }
      else {
        **(int **)(iVar4 + 4) = (int)piVar6;
      }
      *(int **)(iVar4 + 4) = piVar6;
    }
    *(int *)(iVar2 + uVar3 * 8) = *(int *)(iVar2 + uVar3 * 8) + 1;
    *(int **)(iVar8 + 4) = piVar6;
    piVar6 = (int *)iVar7;
  }
  return 0;
}
