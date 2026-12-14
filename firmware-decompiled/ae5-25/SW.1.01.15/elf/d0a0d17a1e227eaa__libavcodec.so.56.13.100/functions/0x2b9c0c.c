// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002b9c0c
// 地址：0x2b9c0c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002b9c0c(int *param_1,void *param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte bVar6;

  if (param_4 == 0) {
    uVar2 = param_1[1] - *param_1;
    if (param_3 <= uVar2) {
      uVar2 = param_3;
    }
    memcpy(param_2,(void *)*param_1,uVar2);
    *param_1 = *param_1 + uVar2;
    return;
  }
  uVar2 = 0;
  if (param_3 != 0) {
    while( true ) {
      pbVar3 = (byte *)*param_1;
      pbVar4 = (byte *)param_1[1];
      if (pbVar3 == pbVar4) break;
      if ((int)pbVar4 - (int)pbVar3 < 1) {
        bVar6 = 0;
        uVar5 = 1;
      }
      else {
        pbVar1 = pbVar3 + 1;
        *param_1 = (int)pbVar1;
        bVar6 = *pbVar3;
        if ((bVar6 < 0xc0) || (pbVar1 == pbVar4)) {
          uVar5 = 1;
        }
        else {
          uVar5 = bVar6 & 0x3f;
          if (pbVar4 != pbVar1 && -1 < (int)pbVar4 - (int)pbVar1) {
            *param_1 = (int)(pbVar3 + 2);
            bVar6 = pbVar3[1];
          }
          if ((int)pbVar4 - (int)pbVar1 < 1) {
            bVar6 = 0;
          }
        }
      }
      uVar5 = uVar5 + uVar2;
      pbVar3 = (byte *)((uVar2 - 1) + (int)param_2);
      while (uVar5 != uVar2) {
        uVar2 = uVar2 + 1;
        pbVar3 = pbVar3 + 1;
        *pbVar3 = bVar6;
        if (param_3 <= uVar2) {
          return;
        }
      }
      if (param_3 <= uVar2) {
        return;
      }
    }
  }
  return;
}
