// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000af3c0
// 地址：0xaf3c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000af3c0(short *param_1,short *param_2,int param_3,int param_4)

{
  short *psVar1;
  int iVar2;
  short *psVar3;
  short sVar4;
  short *psVar5;
  int iVar6;

  memset(param_1,0,param_4 * 2);
  if (0 < param_4) {
    sVar4 = *param_2;
    if (sVar4 != 0) {
      psVar1 = (short *)(param_3 + -2);
      iVar2 = 0;
      psVar5 = param_1;
      while( true ) {
        psVar1 = psVar1 + 1;
        iVar2 = iVar2 + 1;
        *psVar5 = *psVar5 + (short)((int)*psVar1 * (int)sVar4 >> 0xf);
        if (param_4 <= iVar2) break;
        sVar4 = *param_2;
        psVar5 = psVar5 + 1;
      }
    }
    if (param_4 != 1) {
      iVar2 = 1;
      psVar1 = param_2 + 1;
      do {
        while( true ) {
          sVar4 = *psVar1;
          if (sVar4 == 0) break;
          psVar3 = param_1 + -1;
          psVar5 = (short *)(param_3 + param_4 * 2 + -2 + iVar2 * -2);
          iVar6 = 0;
          while( true ) {
            psVar5 = psVar5 + 1;
            iVar6 = iVar6 + 1;
            psVar3 = psVar3 + 1;
            *psVar3 = *psVar3 + (short)((int)*psVar5 * (int)sVar4 >> 0xf);
            if (iVar2 <= iVar6) break;
            sVar4 = *psVar1;
          }
          sVar4 = *psVar1;
          psVar5 = (short *)(param_3 + -2);
          psVar3 = param_1 + iVar2;
          iVar6 = iVar2;
          while( true ) {
            psVar5 = psVar5 + 1;
            iVar6 = iVar6 + 1;
            *psVar3 = *psVar3 + (short)((int)*psVar5 * (int)sVar4 >> 0xf);
            if (param_4 <= iVar6) break;
            sVar4 = *psVar1;
            psVar3 = psVar3 + 1;
          }
          iVar2 = iVar2 + 1;
          psVar1 = psVar1 + 1;
          if (param_4 == iVar2) {
            return;
          }
        }
        iVar2 = iVar2 + 1;
        psVar1 = psVar1 + 1;
      } while (param_4 != iVar2);
    }
  }
  return;
}
