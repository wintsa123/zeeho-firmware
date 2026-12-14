// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b33b0、FUN_001a9238、strlen、FUN_001a5118、FUN_001a2758，使用字符串 "No URL set!"，并访问全局量 LAB_001ae9ee，根据条件分支处理。
// 名称：FUN_001ae9d4
// 地址：0x1ae9d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001ae9d4(int param_1)

{
  code *pcVar1;
  int iVar2;
  size_t sVar3;

  if (*(int *)(param_1 + 0xa78) == 0) {
    iVar2 = *(int *)(param_1 + 0xa60);
    if (iVar2 != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0xa88) << 0x1f) < 0) goto LAB_001ae9ee;
LAB_001aea0e:
      iVar2 = FUN_001b33b0(iVar2,0,param_1 + 0x964);
      if (iVar2 == 0) goto LAB_001aea2e;
    }
    FUN_001a9238(param_1,"No URL set!");
    iVar2 = 3;
  }
  else {
    if ((int)((uint)*(byte *)(param_1 + 0xa88) << 0x1f) < 0) {
LAB_001ae9ee:
      (*DAT_003624e0)();
      iVar2 = *(int *)(param_1 + 0xa60);
      *(undefined4 *)(param_1 + 0xa78) = 0;
      *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) & 0xfe;
      if (iVar2 != 0) goto LAB_001aea0e;
    }
LAB_001aea2e:
    pcVar1 = DAT_003624e0;
    *(undefined4 *)(param_1 + 0xa78) = *(undefined4 *)(param_1 + 0x964);
    *(byte *)(param_1 + 0xe64) =
         *(byte *)(param_1 + 0xe64) & 0x55 | (byte)(((*(byte *)(param_1 + 0xa70) & 0x3f) >> 5) << 7)
    ;
    *(undefined4 *)(param_1 + 0x598) = 0;
    *(undefined4 *)(param_1 + 0xde8) = 0;
    *(undefined4 *)(param_1 + 0xc6c) = *(undefined4 *)(param_1 + 0x58c);
    *(undefined4 *)(param_1 + 0xc7c) = *(undefined4 *)(param_1 + 0x590);
    (*pcVar1)(*(undefined4 *)(param_1 + 0xe98));
    iVar2 = *(int *)(param_1 + 0x7fc);
    *(undefined4 *)(param_1 + 0xe98) = 0;
    if (iVar2 == 5) {
      *(undefined4 *)(param_1 + 0xe18) = *(undefined4 *)(param_1 + 0x630);
      *(undefined4 *)(param_1 + 0xe1c) = *(undefined4 *)(param_1 + 0x634);
    }
    else if (iVar2 == 1 || iVar2 == 6) {
      *(undefined4 *)(param_1 + 0xe18) = 0;
      *(undefined4 *)(param_1 + 0xe1c) = 0;
    }
    else {
      *(uint *)(param_1 + 0xe18) = *(uint *)(param_1 + 0x5b0);
      *(uint *)(param_1 + 0xe1c) = *(uint *)(param_1 + 0x5b4);
      if (*(char **)(param_1 + 0x5a4) != (char *)0x0 &&
          (*(uint *)(param_1 + 0x5b0) & *(uint *)(param_1 + 0x5b4)) == 0xffffffff) {
        sVar3 = strlen(*(char **)(param_1 + 0x5a4));
        *(undefined4 *)(param_1 + 0xe1c) = 0;
        *(size_t *)(param_1 + 0xe18) = sVar3;
      }
    }
    if (*(int *)(param_1 + 0xa80) != 0) {
      FUN_001a5118(param_1);
    }
    if ((*(int *)(param_1 + 0xa84) == 0) || (iVar2 = FUN_001a2758(param_1), iVar2 == 0)) {
      *(byte *)(param_1 + 0xe64) = *(byte *)(param_1 + 0xe64) | 0x10;
      FUN_001acf78(param_1);
      FUN_001a2ee0(param_1);
      FUN_001a3154(param_1);
      *(uint *)(param_1 + 0xc70) = *(uint *)(param_1 + 0xc70) & *(uint *)(param_1 + 0xc6c);
      *(uint *)(param_1 + 0xc80) = *(uint *)(param_1 + 0xc80) & *(uint *)(param_1 + 0xc7c);
      return 0;
    }
  }
  return iVar2;
}
