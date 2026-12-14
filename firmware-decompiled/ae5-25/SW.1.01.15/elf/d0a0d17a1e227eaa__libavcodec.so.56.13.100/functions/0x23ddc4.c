// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045cd60，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0023ddc4
// 地址：0x23ddc4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0023ddc4(int param_1,short *param_2,int param_3)

{
  short *psVar2;
  short *psVar1;
  uint uVar3;
  short *psVar4;

  if (param_3 < 1) {
    return;
  }
  psVar4 = (short *)(param_1 + -2);
  psVar1 = param_2;
  do {
    psVar2 = psVar1 + 1;
    uVar3 = (uint)(*psVar1 * 0xa2fa) >> 0x18;
    psVar4 = psVar4 + 1;
    *psVar4 = *(short *)(&DAT_0045cd60 + uVar3 * 2) +
              (short)(((uint)(*psVar1 * 0xa2fa00) >> 0x18) *
                      ((int)*(short *)(&DAT_0045cd60 + (uVar3 + 1) * 2) -
                      (int)*(short *)(&DAT_0045cd60 + uVar3 * 2)) >> 8);
    psVar1 = psVar2;
  } while (param_2 + param_3 != psVar2);
  return;
}
