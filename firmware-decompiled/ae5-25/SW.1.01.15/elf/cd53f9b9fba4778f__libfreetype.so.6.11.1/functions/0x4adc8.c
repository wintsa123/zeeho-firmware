// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004ad38，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004adc8
// 地址：0x4adc8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0004adc8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  iVar4 = *(int *)(param_1 + 8);
  uVar3 = 0;
  if (iVar4 != 0) {
    uVar3 = 0;
    iVar1 = *(int *)(iVar4 + 4);
    do {
      while( true ) {
        if (param_2 <= uVar3) {
          return uVar3;
        }
        iVar2 = *(int *)(iVar1 + 4);
        if (0 < *(short *)(iVar1 + 0x12)) break;
        FUN_0004ad38(iVar1,param_1,param_3,(int)*(short *)(iVar1 + 0x12),param_4);
        bVar5 = iVar1 == iVar4;
        uVar3 = uVar3 + 1;
        iVar1 = iVar2;
        param_3 = extraout_r2;
        if (bVar5) {
          return uVar3;
        }
      }
      bVar5 = iVar1 != iVar4;
      iVar1 = iVar2;
    } while (bVar5);
  }
  return uVar3;
}
