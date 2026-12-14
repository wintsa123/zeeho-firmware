// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000287ac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000289dc
// 地址：0x289dc
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_000289dc(short *param_1,uint param_2)

{
  undefined4 uVar1;
  short *psVar3;
  short *psVar2;
  int *piVar4;
  int iVar5;
  int aiStack_94 [33];

  if (0 < (int)param_2) {
    iVar5 = 0;
    piVar4 = aiStack_94 + (param_2 & 1) * 0x10;
    psVar2 = param_1;
    do {
      psVar3 = psVar2 + 1;
      iVar5 = iVar5 + *psVar2;
      piVar4 = piVar4 + 1;
      *piVar4 = (int)*psVar2 << 0xc;
      psVar2 = psVar3;
    } while (psVar3 != param_1 + param_2);
    if (0xfff < iVar5) {
      return 0;
    }
  }
  uVar1 = FUN_000287ac();
  return uVar1;
}
