// 功能：功能未能确认；检查 uVar3 与掩码 0xfffffe00 按位与的结果是否为零。
// 名称：FUN_0001bdb8
// 地址：0x1bdb8
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

void FUN_0001bdb8(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int *piVar7;
  int *piVar6;

  if (0 < param_5) {
    iVar4 = 0;
    do {
      if (param_2 < 1) {
        uVar1 = 0;
      }
      else {
        psVar5 = (short *)(param_1 + -2);
        iVar2 = 0x20000;
        piVar6 = param_3;
        do {
          piVar7 = piVar6 + 1;
          psVar5 = psVar5 + 1;
          iVar2 = (int)*(short *)(*piVar6 + iVar4) * (int)*psVar5 + iVar2;
          piVar6 = piVar7;
        } while (piVar7 != param_3 + param_2);
        uVar3 = iVar2 >> 0x12;
        if ((uVar3 & 0xfffffe00) != 0) {
          uVar3 = (int)-uVar3 >> 0x1f & 0x1ff;
        }
        uVar1 = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
      }
      *(ushort *)(param_4 + iVar4) = uVar1;
      iVar4 = iVar4 + 2;
    } while (param_5 * 2 != iVar4);
  }
  return;
}
