// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0013e4c4、av_log、FUN_0013a730、FUN_000da308、FUN_002c2348，使用字符串 "hardware accelerator failed to decode picture…"，并访问全局量 DAT_0002afcc，根据条件分支处理。
// 名称：FUN_0013a774
// 地址：0x13a774
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0013a774(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x66c74) = 0;
  if ((param_2 == 0) && (*(int *)(iVar3 + 0x330) << 0x1f < 0)) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0xeb4) == 0) {
      uVar2 = FUN_0013e4c4(param_1,param_1 + 0x8912c,*(undefined4 *)(param_1 + 0x89444));
      *(undefined4 *)(param_1 + 0x67174) = *(undefined4 *)(param_1 + 0x67160);
      *(undefined4 *)(param_1 + 0x67178) = *(undefined4 *)(param_1 + 0x6715c);
    }
    else {
      uVar2 = 0;
    }
    *(undefined4 *)(param_1 + 0x67180) = *(undefined4 *)(param_1 + 0x6717c);
    *(undefined4 *)(param_1 + 0x67184) = *(undefined4 *)(param_1 + 0x67170);
    *(undefined4 *)(param_1 + 0x89124) = *(undefined4 *)(param_1 + 0x89128);
  }
  if ((*(int *)(iVar3 + 0x2c8) != 0) &&
     (iVar1 = (**(code **)(*(int *)(iVar3 + 0x2c8) + 0x24))(iVar3), iVar1 < 0)) {
    av_log(iVar3,0x10,"hardware accelerator failed to decode picture\n");
  }
  if (((*(int *)(&DAT_0002afcc + param_1) == 3) && (*(int *)(param_1 + 0x894d8) != 0)) &&
     (*(int *)(param_1 + 0x189c) == 0)) {
    FUN_0013a730(param_1 + 0x580,*(undefined4 *)(param_1 + 0x60c));
    FUN_000da308(param_1 + 0x4fc);
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0xeb4) == 0)) {
    FUN_002c2348(*(int *)(param_1 + 0x60c) + 0x5e0,0x7fffffff,*(int *)(&DAT_0002afcc + param_1) == 2
                );
    *(undefined4 *)(param_1 + 0x894d8) = 0;
    return uVar2;
  }
  *(undefined4 *)(param_1 + 0x894d8) = 0;
  return uVar2;
}
