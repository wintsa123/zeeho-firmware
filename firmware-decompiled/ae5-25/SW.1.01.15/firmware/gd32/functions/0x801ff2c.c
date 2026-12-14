// 功能：按字节高位优先计算 CRC-16，多项式 0x1021，按标志选择初值 0xffff 或沿用传入值。
// 名称：FUN_0801ff2c
// 地址：0x801ff2c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_0801ff2c(byte *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  char cVar2;
  byte *pbVar4;
  byte *pbVar3;

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  if (param_4 == 1) {
    param_3 = 0xffff;
  }
  if (param_2 == 0) {
    return param_3;
  }
  pbVar4 = param_1;
  do {
    pbVar3 = pbVar4 + 1;
    param_3 = (param_3 ^ (uint)*pbVar4 << 8) & 0xffff;
    cVar2 = '\b';
    do {
      uVar1 = param_3 & 0x8000;
      param_3 = (param_3 & 0x7fff) << 1;
      if (uVar1 != 0) {
        param_3 = param_3 ^ 0x1021;
      }
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
    pbVar4 = pbVar3;
  } while (pbVar3 != param_1 + param_2);
  return param_3;
}
