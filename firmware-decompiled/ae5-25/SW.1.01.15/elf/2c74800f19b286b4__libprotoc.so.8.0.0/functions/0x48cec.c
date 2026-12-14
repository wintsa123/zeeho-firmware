// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00048d92、LAB_00048d7e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048cec
// 地址：0x48cec
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00048cec(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar6 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar6) {
    iVar1 = param_2;
    do {
      iVar3 = iVar1 + 1;
      iVar2 = iVar3 * 2;
      iVar5 = *(int *)(param_1 + iVar3 * 8);
      iVar3 = iVar3 * 8;
      if (*(int *)(iVar5 + 0x14) < *(int *)(*(int *)(param_1 + (iVar2 + 0x3fffffff) * 4) + 0x14)) {
        iVar2 = iVar2 + -1;
        iVar5 = *(int *)(param_1 + iVar2 * 4);
        iVar3 = iVar2 * 4;
      }
      piVar4 = (int *)(param_1 + iVar3);
      *(int *)(param_1 + iVar1 * 4) = iVar5;
      iVar1 = iVar2;
    } while (iVar2 < iVar6);
    if ((param_3 & 1) == 0) goto LAB_00048d92;
  }
  else {
    piVar4 = (int *)(param_1 + param_2 * 4);
    if ((param_3 & 1) != 0) goto LAB_00048d7e;
    iVar2 = param_2;
LAB_00048d92:
    if (iVar2 == (int)(param_3 - 2) / 2) {
      iVar6 = (iVar2 + 1) * 2;
      iVar2 = iVar6 + -1;
      *piVar4 = *(int *)(param_1 + (iVar6 + 0x3fffffff) * 4);
      piVar4 = (int *)(param_1 + iVar2 * 4);
    }
  }
  if (param_2 < iVar2) {
    iVar6 = *(int *)(param_4 + 0x14);
    do {
      iVar3 = (iVar2 + -1) / 2;
      iVar1 = *(int *)(param_1 + iVar3 * 4);
      piVar4 = (int *)(param_1 + iVar3 * 4);
      if (iVar6 <= *(int *)(iVar1 + 0x14)) {
        piVar4 = (int *)(param_1 + iVar2 * 4);
        break;
      }
      *(int *)(param_1 + iVar2 * 4) = iVar1;
      iVar2 = iVar3;
    } while (param_2 < iVar3);
  }
LAB_00048d7e:
  *piVar4 = param_4;
  return;
}
