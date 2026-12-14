// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00029f88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00029f60
// 地址：0x29f60
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00029f60(short *param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  bool bVar6;

  if (param_2 < 2) {
    return;
  }
  iVar4 = 0;
  psVar5 = param_1;
  do {
    psVar5 = psVar5 + 1;
    sVar1 = *psVar5;
    psVar2 = psVar5;
    iVar3 = iVar4;
    do {
      if (psVar2[-1] <= sVar1) {
        psVar2 = param_1 + iVar3 + 1;
        goto LAB_00029f88;
      }
      *psVar2 = psVar2[-1];
      bVar6 = iVar3 != 0;
      psVar2 = psVar2 + -1;
      iVar3 = iVar3 + -1;
    } while (bVar6);
    psVar2 = param_1;
LAB_00029f88:
    iVar4 = iVar4 + 1;
    *psVar2 = sVar1;
    if (param_2 + -1 == iVar4) {
      return;
    }
  } while( true );
}
