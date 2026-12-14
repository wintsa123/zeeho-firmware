// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000522d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048e78
// 地址：0x48e78
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00048e78(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar6;
  int *piVar5;
  int *piVar7;
  int local_24 [2];

  if (param_2 < 1) {
    return;
  }
  piVar7 = (int *)(param_1 + 0x2f8);
  piVar5 = param_3;
  do {
    piVar6 = piVar5 + 1;
    if (*piVar5 == -0x80000000) {
      *piVar7 = 0;
    }
    else {
      uVar3 = (*piVar5 >> 1) + (*(int *)(param_1 + 8) >> 2);
      uVar1 = uVar3 * 2;
      if (0x3fffffff < (int)(uVar3 ^ (int)uVar3 >> 0x1f)) {
        uVar1 = (int)uVar3 >> 0x1f ^ 0x7fffffff;
      }
      iVar2 = FUN_000522d8(uVar1,8,local_24);
      iVar4 = iVar2 >> (8U - local_24[0] & 0xff);
      if (0 < (int)(local_24[0] - 8U)) {
        iVar4 = iVar2 << (local_24[0] - 8U & 0xff);
      }
      *piVar7 = iVar4;
    }
    piVar7 = piVar7 + 1;
    piVar5 = piVar6;
  } while (piVar6 != param_3 + param_2);
  return;
}
