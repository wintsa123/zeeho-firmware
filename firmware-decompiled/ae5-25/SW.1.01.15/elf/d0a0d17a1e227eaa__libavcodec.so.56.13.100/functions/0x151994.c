// 功能：功能未能确认；检查 uVar1 与掩码 0xffffc000 按位与的结果是否为零。
// 名称：FUN_00151994
// 地址：0x151994
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00151994(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  param_6 = param_6 << (param_4 + 6 & 0xff);
  if (param_4 != 0) {
    param_6 = param_6 + (1 << (param_4 - 1 & 0xff));
  }
  if (param_3 < 1) {
    return;
  }
  param_2 = param_2 & 0xfffffffe;
  iVar2 = param_1 + 2;
  iVar3 = 0;
  do {
    while( true ) {
      iVar3 = iVar3 + 1;
      uVar1 = (int)(param_5 * (uint)*(ushort *)(iVar2 + -2) + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffc000) != 0) {
        uVar1 = (int)-uVar1 >> 0x1f & 0x3fff;
      }
      *(short *)(iVar2 + -2) = (short)uVar1;
      uVar1 = (int)(param_5 * (uint)*(ushort *)(param_1 + 2) + param_6) >> (param_4 & 0xff);
      if ((uVar1 & 0xffffc000) != 0) break;
      *(short *)(param_1 + 2) = (short)uVar1;
      iVar2 = iVar2 + param_2;
      param_1 = param_1 + param_2;
      if (param_3 == iVar3) {
        return;
      }
    }
    iVar2 = iVar2 + param_2;
    *(ushort *)(param_1 + 2) = (ushort)((int)-uVar1 >> 0x1f) & 0x3fff;
    param_1 = param_1 + param_2;
  } while (param_3 != iVar3);
  return;
}
