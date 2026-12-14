// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x5a82、0x4000。
// 名称：FUN_00012de0
// 地址：0x12de0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00012de0(int param_1,int param_2,int param_3)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  int iVar5;

  if (0 < param_3) {
    iVar5 = 0;
    do {
      if (0 < param_2 >> 1) {
        psVar3 = (short *)(param_1 + iVar5 * 2);
        iVar4 = 0;
        do {
          sVar1 = *psVar3;
          iVar4 = iVar4 + 1;
          sVar2 = psVar3[param_3];
          *psVar3 = (short)(sVar1 * 0x5a82 + sVar2 * 0x5a82 + 0x4000 >> 0xf);
          psVar3[param_3] = (short)(sVar1 * 0x5a82 + sVar2 * -0x5a82 + 0x4000 >> 0xf);
          psVar3 = psVar3 + param_3 * 2;
        } while (param_2 >> 1 != iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (param_3 != iVar5);
  }
  return;
}
