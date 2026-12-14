// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_002be5c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002be550
// 地址：0x2be550
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002be550(undefined4 *param_1,undefined4 *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;

  pbVar3 = (byte *)*param_1;
  pbVar4 = (byte *)*param_2;
  pbVar1 = param_3;
  if (pbVar4 <= pbVar3) {
LAB_002be5c8:
    *pbVar1 = 0;
    return;
  }
  do {
    pbVar2 = pbVar3 + 1;
    *param_1 = pbVar2;
    bVar5 = *pbVar3;
    if (bVar5 == 0x23) {
      do {
        pbVar3 = pbVar2;
        if (pbVar4 <= pbVar2) break;
        pbVar3 = pbVar2 + 1;
        *param_1 = pbVar3;
        bVar5 = *pbVar2;
        pbVar2 = pbVar3;
      } while (bVar5 != 10);
    }
    else if ((0x17 < (byte)(bVar5 - 9)) ||
            (pbVar3 = pbVar2, -1 < (int)((0x800013U >> (uint)(byte)(bVar5 - 9)) << 0x1f))) {
      if ((pbVar2 < (byte *)*param_2) && ((bVar5 & 0xfb) != 9)) {
        do {
          pbVar3 = pbVar1;
          if ((int)pbVar1 - (int)param_3 < 0x1f) {
            pbVar3 = pbVar1 + 1;
            *pbVar1 = bVar5;
          }
          pbVar4 = (byte *)*param_1;
          if ((int)pbVar1 - (int)param_3 < 0x1f) {
            pbVar1 = pbVar3;
          }
          pbVar3 = pbVar4 + 1;
          *param_1 = pbVar3;
          bVar5 = *pbVar4;
        } while ((pbVar3 < (byte *)*param_2) &&
                ((0x17 < (byte)(bVar5 - 9) ||
                 (-1 < (int)((0x800013U >> (uint)(byte)(bVar5 - 9)) << 0x1f)))));
      }
      goto LAB_002be5c8;
    }
    pbVar4 = (byte *)*param_2;
    if (pbVar4 <= pbVar3) {
      *param_3 = 0;
      return;
    }
  } while( true );
}
