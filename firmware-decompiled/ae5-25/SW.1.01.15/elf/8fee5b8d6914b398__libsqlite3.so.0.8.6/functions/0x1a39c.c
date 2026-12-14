// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x40d38800、0x40c38800、0x40140000。
// 名称：FUN_0001a39c
// 地址：0x1a39c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a39c(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;

  if (((param_2[2] == 1) && (*(int *)param_2[3] == 0)) && ((char)((int *)param_2[3])[1] == '\0')) {
    param_2[8] = 1;
  }
  if (*param_2 < 1) {
    param_2[5] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0x40d38800;
    return 0;
  }
  piVar3 = (int *)param_2[1];
  iVar4 = -1;
  iVar7 = -1;
  iVar5 = -1;
  iVar6 = -1;
  iVar2 = 0;
  do {
    if (*(char *)((int)piVar3 + 5) != '\0') {
      cVar1 = (char)piVar3[1];
      if (*piVar3 == 0) {
        if (cVar1 == '\x02') {
          iVar6 = iVar2;
        }
        else if ((cVar1 == '\x10') || (cVar1 == '\b')) {
          iVar7 = iVar2;
        }
        else {
          if (cVar1 == ' ') {
            iVar5 = iVar2;
          }
          if (cVar1 == '\x04') {
            iVar5 = iVar2;
          }
        }
      }
      else if (cVar1 == '\x02' && *piVar3 == 4) {
        iVar4 = iVar2;
      }
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 3;
  } while (iVar2 != *param_2);
  if (iVar6 == -1) {
    param_2[5] = 0;
    param_2[10] = 0;
    param_2[0xb] = 0x40d38800;
    if (iVar5 == -1) {
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
      param_2[5] = 2;
      *(undefined4 *)(param_2[4] + iVar5 * 8) = 1;
      param_2[10] = 0;
      param_2[0xb] = 0x40c38800;
    }
    if (iVar7 != -1) {
      dVar8 = *(double *)(param_2 + 10);
      param_2[5] = param_2[5] + 4;
      *(int *)(param_2[4] + iVar7 * 8) = iVar6;
      *(double *)(param_2 + 10) = dVar8 * 0.5;
      iVar6 = iVar6 + 1;
    }
  }
  else {
    param_2[5] = 1;
    *(undefined4 *)(param_2[4] + iVar6 * 8) = 1;
    param_2[10] = 0;
    param_2[0xb] = 0x40140000;
    iVar6 = 2;
  }
  if (iVar4 != -1) {
    dVar8 = *(double *)(param_2 + 10);
    *(int *)(param_2[4] + iVar4 * 8) = iVar6;
    *(double *)(param_2 + 10) = dVar8 - 1.0;
  }
  return 0;
}
