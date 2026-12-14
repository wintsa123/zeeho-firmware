// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013f00
// 地址：0x13f00
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00013f00(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6,
            undefined4 *param_7)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  if (param_4 != 0 || param_5 != 0) {
    if (0 < iVar4) {
      piVar2 = *(int **)(param_1 + 0x14);
      iVar3 = 0;
      do {
        iVar5 = *piVar2;
        iVar3 = iVar3 + 1;
        piVar2 = piVar2 + 3;
        if (iVar5 == param_2) {
          return 1;
        }
      } while (iVar3 != iVar4);
    }
    if (((param_4 != 0) && (*(int *)(param_1 + 8) == 0)) && (*(char *)(param_2 + 9) == '\0')) {
      *(int *)(param_1 + 8) = param_2;
    }
  }
  if (*(int *)(param_1 + 0x10) == iVar4) {
    if (iVar4 == 0) {
      pcVar1 = (code *)*param_6;
      *(undefined4 *)(param_1 + 0x10) = 8;
      iVar3 = (*pcVar1)(0x60);
      *(int *)(param_1 + 0x14) = iVar3;
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0xc);
    }
    else {
      iVar5 = iVar4 * 2;
      iVar3 = (*(code *)*param_7)(*(undefined4 *)(param_1 + 0x14),iVar4 * 0x18,param_3,
                                  (code *)*param_7,param_4);
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0xc);
      *(int *)(param_1 + 0x10) = iVar5;
      *(int *)(param_1 + 0x14) = iVar3;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x14);
  }
  iVar5 = iVar3 + iVar4 * 0xc;
  *(int *)(iVar3 + iVar4 * 0xc) = param_2;
  *(int *)(iVar5 + 8) = param_5;
  *(char *)(iVar5 + 4) = (char)param_3;
  if (param_3 == 0) {
    *(undefined1 *)(param_2 + 8) = 1;
  }
  *(int *)(param_1 + 0xc) = iVar4 + 1;
  return 1;
}
