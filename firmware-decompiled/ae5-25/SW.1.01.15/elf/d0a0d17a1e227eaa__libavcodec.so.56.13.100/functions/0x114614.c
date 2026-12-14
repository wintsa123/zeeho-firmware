// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00441c74、DAT_0002afb8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00114614
// 地址：0x114614
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00114614(int param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;

  iVar4 = param_2 * 0x28 + param_1;
  iVar3 = (byte)(&DAT_00441c74)[param_3] - 8;
  iVar6 = (byte)(&DAT_00441c74)[param_3] - 1;
  cVar1 = *(char *)(iVar4 + iVar6 + 0x1200);
  cVar2 = *(char *)(iVar4 + iVar3 + 0x1200);
  if (*(int *)(&DAT_0002afb8 + param_1) == 3) {
    if (cVar1 < '\x01') {
      uVar13 = 0;
    }
    else {
      uVar13 = (uint)~(int)*(char *)(iVar6 + param_1 + 0x66a04) >> 0x1f;
    }
    if ((cVar2 < '\x01') || (*(char *)(param_1 + iVar3 + 0x66a04) < '\0')) goto LAB_00114664;
  }
  else {
    uVar13 = (uint)('\0' < cVar1);
    if (cVar2 < '\x01') goto LAB_00114664;
  }
  uVar13 = uVar13 + 2;
LAB_00114664:
  puVar14 = (uint *)(param_1 + 0x66510);
  iVar3 = 0;
  uVar9 = *(uint *)(param_1 + 0x66510);
  uVar7 = *(uint *)(param_1 + 0x66514);
  while( true ) {
    iVar6 = param_1 + uVar13;
    uVar13 = ((int)uVar13 >> 2) + 4;
    uVar12 = (uint)*(byte *)(iVar6 + 0x66576);
    uVar8 = uVar7 - (byte)(&DAT_00a5c4c0)[uVar12 + (uVar7 & 0xc0) * 2];
    uVar10 = uVar8 * 0x20000;
    iVar4 = uVar10 - uVar9;
    uVar5 = iVar4 >> 0x1f;
    if (iVar4 < 0) {
      uVar8 = (uint)(byte)(&DAT_00a5c4c0)[uVar12 + (uVar7 & 0xc0) * 2];
    }
    uVar12 = uVar12 ^ uVar5;
    *(uint *)(param_1 + 0x66514) = uVar8;
    uVar9 = uVar9 - (uVar10 & uVar5);
    *puVar14 = uVar9;
    *(undefined1 *)(iVar6 + 0x66576) = (&DAT_00a5c740)[uVar12];
    uVar9 = uVar9 << (&DAT_00a5c2c0)[uVar8];
    uVar7 = uVar8 << (&DAT_00a5c2c0)[uVar8];
    *puVar14 = uVar9;
    *(uint *)(param_1 + 0x66514) = uVar7;
    if ((uVar9 & 0xffff) == 0) {
      pbVar11 = *(byte **)(param_1 + 0x66520);
      uVar9 = uVar9 + ((uint)pbVar11[1] * 2 + (uint)*pbVar11 * 0x200 + -0xffff <<
                      (7 - (byte)(&DAT_00a5c2c0)[(int)(uVar9 - 1 ^ uVar9) >> 0xf] & 0xff));
      *puVar14 = uVar9;
      *(byte **)(param_1 + 0x66520) = pbVar11 + 2;
    }
    if ((uVar12 & 1) == 0) break;
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x20) {
      return -1;
    }
  }
  return iVar3;
}
