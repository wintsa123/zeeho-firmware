// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a899c、LZCOUNT、FUN_000a4760，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001f3a0
// 地址：0x1f3a0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0001f3a0(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar7;
  int *piVar6;
  int *piVar8;
  int local_1c [2];

  uVar1 = FUN_000a899c(param_1,param_3);
  uVar2 = FUN_000a899c(param_2,param_3);
  if (param_3 < 1) {
    iVar4 = 1;
    iVar3 = 0;
  }
  else {
    piVar8 = (int *)(param_2 + -4);
    iVar4 = 1;
    iVar3 = 0;
    piVar6 = param_1;
    do {
      piVar7 = piVar6 + 1;
      piVar8 = piVar8 + 1;
      iVar5 = *piVar8 << (uVar2 & 0xff);
      iVar3 = iVar3 + ((int)((ulonglong)((longlong)(*piVar6 << (uVar1 & 0xff)) * (longlong)iVar5) >>
                            0x20) >> (0x1fU - LZCOUNT(param_3) & 0xff));
      iVar4 = iVar4 + ((int)((ulonglong)((longlong)iVar5 * (longlong)iVar5) >> 0x20) >>
                      (0x1fU - LZCOUNT(param_3) & 0xff));
      piVar6 = piVar7;
    } while (piVar7 != param_1 + param_3);
  }
  local_1c[0] = 0;
  iVar3 = FUN_000a4760(iVar3,iVar4,local_1c);
  uVar2 = 0x11 - (((0x11 - uVar1) - (0x11 - uVar2)) + local_1c[0]);
  uVar1 = uVar2;
  if (0x1e < (int)uVar2) {
    uVar1 = 0x1f;
  }
  if ((int)uVar2 < 0) {
    iVar3 = iVar3 << (-uVar1 & 0xff);
  }
  else {
    iVar3 = iVar3 >> (uVar1 & 0xff);
  }
  return iVar3;
}
