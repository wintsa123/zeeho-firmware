// 功能：把能力位图格式化为 modalias 片段：输出类型字符和置位索引的十六进制列表，末尾带逗号。
// 名称：input_print_modalias_bits
// 地址：0xc05e4f74
// 组件：Linux
// 反编译器：Ghidra 12.2

int input_print_modalias_bits
              (char *param_1,uint param_2,uchar param_3,int param_4,uint param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  snprintf(param_1,param_2 & ~((int)param_2 >> 0x1f),"%c",param_3);
  if (param_6 <= param_5) {
    return 1;
  }
  iVar4 = 1;
  bVar5 = false;
  do {
    while( true ) {
      uVar2 = param_5 & 0x1f;
      uVar3 = param_5 + 0x1f & (int)param_5 >> 0x20;
      if (!bVar5) {
        uVar3 = param_5;
      }
      if (-1 < (int)-param_5) {
        uVar2 = -(-param_5 & 0x1f);
      }
      if ((int)((*(uint *)(param_4 + ((int)uVar3 >> 5) * 4) >> (uVar2 & 0xff)) << 0x1f) < 0) break;
      param_5 = param_5 + 1;
      bVar5 = param_6 <= param_5;
      if (param_5 == param_6) {
        return iVar4;
      }
    }
    uVar2 = param_5 + 1;
    iVar1 = snprintf(param_1 + iVar4,param_2 - iVar4 & ~((int)(param_2 - iVar4) >> 0x1f),"%X,",
                     param_5);
    bVar5 = param_6 <= uVar2;
    iVar4 = iVar4 + iVar1;
    param_5 = uVar2;
  } while (uVar2 != param_6);
  return iVar4;
}
