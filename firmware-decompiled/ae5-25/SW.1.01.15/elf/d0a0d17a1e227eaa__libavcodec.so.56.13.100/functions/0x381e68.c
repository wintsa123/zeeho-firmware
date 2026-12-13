// 功能：功能未能确认；检查 uVar3 与掩码 0xffffff00 按位与的结果是否为零。
// 名称：FUN_00381e68
// 地址：0x381e68
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00381e68(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  iVar5 = 0xc;
  do {
    while( true ) {
      uVar4 = (uint)*param_1;
      iVar2 = (((uint)param_1[-2] + (uVar4 - param_1[-1]) * 3) - (uint)param_1[1]) + 4;
      uVar6 = iVar2 >> 3;
      uVar3 = iVar2 >> 0x1f;
      iVar2 = (uVar6 ^ uVar3) - uVar3;
      if ((iVar2 - param_3) - 1U < param_3 - 1U) {
        uVar6 = uVar3 ^ (param_3 * 2 - iVar2) + uVar3;
      }
      uVar3 = param_1[-1] + uVar6;
      bVar1 = (byte)uVar3;
      if ((uVar3 & 0xffffff00) != 0) {
        bVar1 = (byte)((int)-uVar3 >> 0x1f);
      }
      param_1[-1] = bVar1;
      if ((uVar4 - uVar6 & 0xffffff00) != 0) break;
      iVar5 = iVar5 + -1;
      *param_1 = (byte)(uVar4 - uVar6);
      param_1 = param_1 + param_2;
      if (iVar5 == 0) {
        return;
      }
    }
    iVar5 = iVar5 + -1;
    *param_1 = (byte)((int)(uVar6 - uVar4) >> 0x1f);
    param_1 = param_1 + param_2;
  } while (iVar5 != 0);
  return;
}
