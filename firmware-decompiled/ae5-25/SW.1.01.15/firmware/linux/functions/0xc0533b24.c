// 功能：功能未能确认；可见检测 32 位加法进位的操作。
// 名称：strim
// 地址：0xc0533b24
// 组件：Linux
// 反编译器：Ghidra 12.2

void strim(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;

  if (*param_1 != 0) {
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
    } while (*pbVar4 != 0);
    if ((int)pbVar4 - (int)param_1 != 0) {
      uVar3 = ((int)pbVar4 - (int)param_1) - 1;
      pbVar4 = param_1 + uVar3;
      if (!CARRY4((uint)param_1,uVar3)) {
        do {
          pbVar2 = pbVar4 + -1;
          if (-1 < (int)((uint)(byte)(&DAT_c06e3e60)[*pbVar4] << 0x1a)) break;
          pbVar4 = pbVar2;
        } while (param_1 <= pbVar2);
      }
      pbVar4[1] = 0;
      bVar1 = (&DAT_c06e3e60)[*param_1];
      while ((int)((uint)bVar1 << 0x1a) < 0) {
        param_1 = param_1 + 1;
        bVar1 = (&DAT_c06e3e60)[*param_1];
      }
      return;
    }
  }
  return;
}
