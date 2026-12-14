// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Color space setting wrong!Src %…"，并访问全局量 DAT_ram_02eb0a8c，根据条件分支处理。
// 名称：FUN_ram_02e387de
// 地址：0x2e387de
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e387de(int *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  byte *pbVar5;
  int unaff_gp;

  pbVar5 = (byte *)param_1[0x2a];
  FUN_ram_02d10b6c(pbVar5,0,0x80);
  bVar4 = 0;
  if (param_1[0x10] == 2) {
    bVar4 = 0x80;
  }
  *pbVar5 = (byte)param_1[0x10] | 0x40 | bVar4;
  pbVar5[2] = 0x10;
  *(short *)(pbVar5 + 4) = (short)(param_1[6] << 8);
  uVar1 = (ushort)param_1[5];
  *(ushort *)(pbVar5 + 6) = ((uVar1 & 1) + uVar1) * 0x100 | (uVar1 + (uVar1 & 1)) * 0x100;
  *(short *)(pbVar5 + 8) = (short)(param_1[4] << 8);
  *(short *)(pbVar5 + 10) = (short)(param_1[3] << 8);
  pbVar5[0x10] = 0;
  pbVar5[0x11] = 0;
  pbVar5[0x12] = 0;
  pbVar5[0x13] = 0;
  if (param_1[0x10] == 4) {
    iVar2 = 3;
    if ((uint)(param_1[1] * param_1[2]) < 0xe1000) {
      iVar2 = 2;
    }
  }
  else {
    iVar2 = 0;
  }
  param_1[0xf] = iVar2;
  bVar4 = (&DAT_ram_02eb0a8c)[*(int *)(unaff_gp + *param_1 * 0x14 + 0x81c) + param_1[0xf] * 4];
  if (bVar4 == 0xff) {
    FUN_ram_02e6869e("[Disp][%s:%d] Color space setting wrong!Src %d, Disp %d\n",
                     "_OSD_SetHWRegionData",0x149);
    bVar4 = 4;
  }
  pbVar5[0x15] = bVar4;
  *(short *)(pbVar5 + 0x16) = (short)(param_1[1] << 8);
  uVar3 = param_1[0x13];
  *(uint *)(pbVar5 + 0x1c) =
       ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
       ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
  if (param_1[0x2b] == 0) {
    uVar3 = 0xe0ffffff;
  }
  else {
    uVar3 = *(uint *)(param_1[0x2b] + 0xa8);
    uVar3 = ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
            ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
  }
  *(uint *)(pbVar5 + 0x18) = uVar3;
  return;
}
