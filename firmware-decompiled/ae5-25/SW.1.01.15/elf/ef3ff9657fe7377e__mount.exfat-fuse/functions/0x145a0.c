// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014de8、FUN_0001507c，操作全局量 DAT_000271b8、DAT_00016278，根据条件分支处理，包含循环遍历。
// 名称：FUN_000145a0
// 地址：0x145a0
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

void FUN_000145a0(int param_1,ushort *param_2,ushort *param_3,char *param_4)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r1_01;
  byte bVar6;
  uint uVar7;
  int iVar8;

  if (DAT_000271b8 + 0x12cea600 < param_1) {
    param_1 = param_1 - (DAT_000271b8 + 0x12cea600);
  }
  else {
    param_1 = 0;
  }
  iVar4 = FUN_00014de8(param_1,0x15180,param_3,DAT_000271b8,param_4);
  uVar1 = (iVar4 << 2) / 0x5b5;
  iVar4 = iVar4 - ((uVar1 & 0xffff) * 0x16d + ((int)((uVar1 & 0xffff) + 0x7bb) >> 2) + -0x1ee);
  iVar5 = 1;
  while( true ) {
    if ((uVar1 & 3) == 0) {
      uVar7 = (uint)(iVar5 == 2);
      if (iVar5 < 3) {
        iVar8 = 0;
      }
      else {
        iVar8 = 1;
      }
    }
    else {
      uVar7 = 0;
      iVar8 = 0;
    }
    if ((iVar5 == 0xc) || (iVar4 - iVar8 < (int)(uVar7 + *(int *)(&DAT_00016278 + (iVar5 + 1) * 4)))
       ) break;
    iVar5 = iVar5 + 1;
  }
  *param_2 = ((short)iVar4 - ((short)*(undefined4 *)(&DAT_00016278 + iVar5 * 4) + (short)iVar8)) +
             1U | (short)uVar1 * 0x200 | (ushort)(iVar5 << 5);
  FUN_0001507c(param_1,0xe10);
  sVar2 = FUN_00014de8(extraout_r1,0x3c);
  FUN_0001507c(param_1,0x15180);
  sVar3 = FUN_00014de8(extraout_r1_00,0xe10);
  FUN_0001507c(param_1,0x3c);
  *param_3 = sVar2 << 5 | sVar3 << 0xb | (ushort)(extraout_r1_01 / 2);
  if (param_4 != (char *)0x0) {
    bVar6 = (byte)param_1 & 1;
    if (param_1 < 0) {
      bVar6 = -bVar6;
    }
    *param_4 = bVar6 * 'd';
  }
  return;
}
