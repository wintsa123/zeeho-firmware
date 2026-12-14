// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00036c28，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00030770
// 地址：0x30770
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_00030770(int param_1,int param_2,int param_3,int param_4,int param_5,short *param_6,
                 undefined4 param_7)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;

  iVar2 = FUN_00036c28(48000,param_7);
  if (0 < param_5) {
    iVar3 = 0;
    do {
      if (0 < param_4) {
        iVar4 = iVar3 << 1;
        iVar5 = 0;
        psVar6 = param_6;
        do {
          iVar5 = iVar5 + 1;
          sVar1 = *psVar6;
          psVar6 = psVar6 + iVar2;
          sVar1 = (short)((int)sVar1 * (int)sVar1 >> 0xf);
          *(short *)(param_3 + iVar4) =
               (short)((int)(short)(0x7fff - sVar1) * (int)*(short *)(param_1 + iVar4) +
                       (int)sVar1 * (int)*(short *)(param_2 + iVar4) >> 0xf);
          iVar4 = iVar4 + param_5 * 2;
        } while (param_4 != iVar5);
      }
      iVar3 = iVar3 + 1;
    } while (param_5 != iVar3);
  }
  return;
}
