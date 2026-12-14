// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffff0000、0x7fff。
// 名称：FUN_00078044
// 地址：0x78044
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00078044(int param_1,short *param_2,int param_3,int param_4,short param_5,short param_6,
                 uint param_7,int param_8)

{
  ushort *puVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;

  if (0 < param_8) {
    psVar5 = (short *)(param_3 + -2);
    puVar1 = (ushort *)(param_1 + -2);
    psVar2 = param_2;
    do {
      while( true ) {
        psVar5 = psVar5 + 1;
        psVar3 = psVar2 + 1;
        iVar4 = *psVar2 * param_4 + (int)*psVar5 * (int)param_5 + (int)param_6 >> (param_7 & 0xff);
        psVar2 = psVar3;
        if ((iVar4 + 0x8000U & 0xffff0000) != 0) break;
        puVar1 = puVar1 + 1;
        *puVar1 = (ushort)iVar4;
        if (param_2 + param_8 == psVar3) {
          return;
        }
      }
      puVar1 = puVar1 + 1;
      *puVar1 = (ushort)(iVar4 >> 0x1f) ^ 0x7fff;
    } while (param_2 + param_8 != psVar3);
  }
  return;
}
