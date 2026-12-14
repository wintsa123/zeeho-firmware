// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4、FUN_001a9198、FUN_00197ec8、FUN_001adba0，使用字符串 "REFUSED_STREAM, retrying a fresh connect "，并访问全局量 DAT_003624e8，根据条件分支处理。
// 名称：FUN_001aedb0
// 地址：0x1aedb0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001aedb0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r2;
  uint uVar3;
  int iVar4;

  iVar4 = *param_1;
  *param_2 = 0;
  if (((-1 < (int)((uint)*(byte *)(iVar4 + 0xa6f) << 0x1f)) ||
      ((*(uint *)(param_1[0x9c] + 0x40) & 0x40003) != 0)) &&
     (iVar2 = *(int *)(iVar4 + 0xac),
     *(uint *)(iVar4 + 0x98) + *(uint *)(iVar4 + 0xa8) == 0 &&
     *(int *)(iVar4 + 0x9c) + iVar2 + (uint)CARRY4(*(uint *)(iVar4 + 0x98),*(uint *)(iVar4 + 0xa8))
     == 0)) {
    if (((-1 < (int)((uint)*(byte *)(param_1 + 0x95) << 0x1e)) ||
        ((*(char *)(iVar4 + 0xa6e) < '\0' && ((*(uint *)(param_1[0x9c] + 0x40) & 3) == 0)))) ||
       (uVar3 = *(uint *)(iVar4 + 0xa14), iVar1 = iVar4, uVar3 == 0xb)) {
      iVar2 = (uint)*(byte *)(iVar4 + 0xe64) << 0x1d;
      if (-1 < iVar2) {
        return 0;
      }
      FUN_001a9198(iVar4,"REFUSED_STREAM, retrying a fresh connect\n",iVar2,
                   (uint)*(byte *)(iVar4 + 0xe64),param_4);
      uVar3 = *(byte *)(iVar4 + 0xe64) & 0xfffffffb;
      *(char *)(iVar4 + 0xe64) = (char)uVar3;
      iVar1 = *param_1;
      iVar2 = extraout_r2;
    }
    FUN_001a9198(iVar1,"Connection died, retrying a fresh connect\n",iVar2,uVar3,param_4);
    iVar2 = (*DAT_003624e8)(*(undefined4 *)(*param_1 + 0xa78));
    *param_2 = iVar2;
    if (iVar2 == 0) {
      return 0x1b;
    }
    FUN_00197ec8(param_1,1);
    *(byte *)((int)param_1 + 0x255) = *(byte *)((int)param_1 + 0x255) | 0x40;
    if (((*(uint *)(param_1[0x9c] + 0x40) & 3) != 0) &&
       (*(int *)(iVar4 + 0xa4) != 0 || *(int *)(iVar4 + 0xa0) != 0)) {
      iVar4 = FUN_001adba0(param_1);
      if (iVar4 == 0) {
        return 0;
      }
      (*DAT_003624e0)(*param_2);
      *param_2 = 0;
      return iVar4;
    }
  }
  return 0;
}
