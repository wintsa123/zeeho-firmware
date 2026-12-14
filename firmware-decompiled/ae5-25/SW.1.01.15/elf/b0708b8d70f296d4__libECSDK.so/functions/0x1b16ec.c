// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b1644，使用字符串 "0123456789abcdef"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001b16ec
// 地址：0x1b16ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001b16ec(undefined4 param_1,char *param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  byte abStack_98 [132];

  if ((0xff < param_3) || (-1 < (int)(param_3 << 0x1f))) {
    return 0x2b;
  }
  param_3 = param_3 - 1;
  iVar3 = FUN_001b1644(param_1,abStack_98,param_3 >> 1);
  if (iVar3 == 0) {
    if (param_3 != 0) {
      pbVar4 = abStack_98;
      pcVar2 = param_2;
      do {
        param_2 = pcVar2 + 2;
        param_3 = param_3 - 2;
        cVar1 = "0123456789abcdef"[*pbVar4 >> 4];
        pcVar2[1] = "0123456789abcdef"[*pbVar4 & 0xf];
        *pcVar2 = cVar1;
        pbVar4 = pbVar4 + 1;
        pcVar2 = param_2;
      } while (param_3 != 0);
    }
    *param_2 = '\0';
  }
  return iVar3;
}
