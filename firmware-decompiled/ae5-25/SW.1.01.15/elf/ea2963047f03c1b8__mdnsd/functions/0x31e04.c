// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000310a8、FUN_0003cd9c，使用字符串 "BitmapTypeCheck: malformed nsec, bitmaplen %d…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00031e04
// 地址：0x31e04
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_00031e04(int param_1,uint param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int iVar7;

  if (*(short *)(param_1 + 2) != 0x2f) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x20) + 4;
  iVar2 = FUN_000310a8(iVar7,*(int *)(param_1 + 0x20) + 0x104);
  iVar4 = (uint)*(ushort *)(param_1 + 0xc) - iVar2;
  pbVar3 = (byte *)(iVar2 + iVar7);
  pbVar1 = pbVar3;
  iVar2 = iVar4;
  while( true ) {
    if (iVar2 < 1) {
      return 0;
    }
    if (iVar2 < 3) break;
    uVar6 = (uint)pbVar1[1];
    iVar2 = iVar2 + -2;
    if (((iVar2 < (int)uVar6) || (uVar6 == 0)) || (0x20 < uVar6)) {
      if (DAT_0007ad18 == 0) {
        return 0;
      }
      FUN_0003cd9c(3,"BitmapTypeCheck: malformed nsec, bitmaplen %d wlen %d, win %d",iVar2,uVar6,
                   (uint)*pbVar1,iVar4,param_2,unaff_r4,unaff_r5,unaff_r6);
      return 0;
    }
    if (param_2 >> 8 == (uint)*pbVar1) {
      uVar5 = (param_2 & 0xff) >> 3;
      if (uVar5 < uVar6) {
        return (uint)pbVar1[uVar5 + 2] & 0x80 >> (param_2 & 7);
      }
      return 0;
    }
    pbVar1 = pbVar1 + uVar6 + 2;
    iVar2 = iVar2 - uVar6;
  }
  if (DAT_0007ad18 == 0) {
    return 0;
  }
  FUN_0003cd9c(3,"BitmapTypeCheck: malformed nsec, bitmaplen %d short",iVar2,&DAT_0007ad18,pbVar3,
               iVar4,param_2,unaff_r4,unaff_r5,unaff_r6);
  return 0;
}
