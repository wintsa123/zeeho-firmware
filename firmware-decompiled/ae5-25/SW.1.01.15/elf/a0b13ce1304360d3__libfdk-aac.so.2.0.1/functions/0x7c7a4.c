// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x20000000、0x60000000、0xc000000。
// 名称：FUN_0007c7a4
// 地址：0x7c7a4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0007c7a4(int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;

  if (param_2 == 0) {
    return;
  }
  piVar4 = (int *)(param_3 + -4);
  piVar6 = piVar4 + param_2;
  iVar2 = *param_1;
  piVar5 = (int *)(param_4 + -4);
  do {
    param_1 = param_1 + 1;
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    iVar7 = *(int *)(iVar2 + 0x3c);
    piVar5 = piVar5 + 1;
    if (iVar3 == 2) {
      iVar1 = *(int *)(iVar2 + 0x40);
    }
    else {
      iVar1 = *(int *)(iVar2 + 0x44);
      if (iVar3 != 3) {
        if (*piVar5 == 0) {
          iVar7 = *(int *)(iVar2 + 0x38);
        }
        iVar1 = iVar7;
        if (iVar3 != 1) {
          if (*piVar5 == 1) {
            iVar1 = *(int *)(iVar2 + 0x38);
          }
          else {
            iVar1 = *(int *)(iVar2 + 0x34);
          }
        }
      }
    }
    iVar7 = *param_1;
    if (iVar1 < iVar7) {
      iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x20000000) >> 0x20) +
              (int)((ulonglong)((longlong)iVar1 * 0x60000000) >> 0x20);
    }
    else {
      iVar7 = (int)((ulonglong)((longlong)iVar7 * 0xc000000) >> 0x20) +
              (int)((ulonglong)((longlong)iVar1 * 0x74000000) >> 0x20);
    }
    if (iVar7 < 0x1000000) {
      *param_5 = 0;
    }
    else {
      iVar7 = iVar7 * 2;
      if (0x7f7fffff < iVar7) {
        iVar7 = 0x7f800000;
      }
      *param_5 = iVar7;
    }
    param_5 = param_5 + 1;
  } while (piVar4 != piVar6);
  return;
}
