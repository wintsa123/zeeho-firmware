// 功能：功能未能确认；检查 uVar1 与掩码 0xffffff00 按位与的结果是否为零。
// 名称：FUN_00366128
// 地址：0x366128
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00366128(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;

  pbVar5 = (byte *)(param_2 + 0xf);
  iVar6 = 0x10;
LAB_0036613a:
  do {
    pcVar4 = (char *)(param_1 + -1);
    pbVar3 = pbVar5 + -0x10;
    do {
      while( true ) {
        pbVar2 = pbVar3 + 1;
        uVar1 = (int)(((short)(ushort)pbVar3[2] * 0x12 +
                       (short)(ushort)*pbVar2 * 0x35 + (uint)*pbVar3 * -4 + (uint)pbVar3[3] * -3 +
                      0x20) - param_4) >> 6;
        pbVar3 = pbVar2;
        if ((uVar1 & 0xffffff00) == 0) break;
        pcVar4 = pcVar4 + 1;
        *pcVar4 = (char)((int)-uVar1 >> 0x1f);
        if (pbVar5 == pbVar2) {
          iVar6 = iVar6 + -1;
          param_1 = param_1 + param_3;
          pbVar5 = pbVar5 + param_3;
          if (iVar6 == 0) {
            return;
          }
          goto LAB_0036613a;
        }
      }
      pcVar4 = pcVar4 + 1;
      *pcVar4 = (char)uVar1;
    } while (pbVar5 != pbVar2);
    iVar6 = iVar6 + -1;
    param_1 = param_1 + param_3;
    pbVar5 = pbVar5 + param_3;
    if (iVar6 == 0) {
      return;
    }
  } while( true );
}
