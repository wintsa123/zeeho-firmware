// 功能：FAT 目录 ioctl 读目录的回调：把条目名和属性/簇等字段复制到用户缓冲（arm_copy_to_user）。
// 名称：fat_ioctl_filldir
// 地址：0xc04d66c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
fat_ioctl_filldir(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  uint uVar2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint uVar3;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  uint extraout_r3_06;
  int iVar4;
  uint uVar5;
  uint uStack_30;
  undefined4 uStack_2c;

  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x14) != 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x14) = 1;
  if (param_2 == 0) {
    uVar3 = *(uint *)(param_1 + 0x1c);
    uStack_2c = *(undefined4 *)(param_1 + 0x20);
    uStack_30 = iVar4 + 0x116;
    param_3 = *(uint *)(param_1 + 0x24);
    if (0xff < uVar3) {
      uVar3 = 0xff;
    }
    uVar5 = *(uint *)(((uint)&uStack_30 & 0xffffe000) + 8);
    if (0xff < param_3) {
      param_3 = 0xff;
    }
    if (!CARRY4(uStack_30,uVar3) && uStack_30 + uVar3 <= uVar5) {
      uVar5 = 0;
    }
    uVar2 = uVar3;
    if (uVar5 == 0) {
      uVar2 = arm_copy_to_user(uStack_30,*(undefined4 *)(param_1 + 0x18));
    }
    if ((uVar2 != 0) ||
       (iVar1 = __put_user_1(uStack_30 + uVar3,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1),
       iVar1 != 0)) goto LAB_c04d688c;
    iVar1 = __put_user_2(iVar4 + 0x114,*(int *)(((uint)&uStack_30 & extraout_r3_02) + 8) + -1,uVar3)
    ;
    if ((iVar1 != 0) ||
       ((iVar1 = __put_user_4(iVar4 + 0x10c,*(int *)(((uint)&uStack_30 & extraout_r3_03) + 8) + -1,
                              param_7), iVar1 != 0 ||
        (iVar1 = __put_user_4(iVar4 + 0x110,*(int *)(((uint)&uStack_30 & extraout_r3_04) + 8) + -1,
                              param_5), iVar1 != 0)))) goto LAB_c04d688c;
    uVar5 = iVar4 + 10;
    uVar3 = *(uint *)((extraout_r3_05 & (uint)&uStack_30) + 8);
    if (!CARRY4(uVar5,param_3) && uVar5 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    uVar2 = param_3;
    if (uVar3 == 0) {
      uVar2 = arm_copy_to_user(uVar5,uStack_2c);
    }
    if (uVar2 != 0) goto LAB_c04d688c;
    iVar1 = __put_user_1(uVar5 + param_3,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1);
    uVar3 = extraout_r3_06;
  }
  else {
    if (0xff < param_3) {
      param_3 = 0xff;
    }
    iVar1 = __put_user_1(iVar4 + 0x116,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1,0);
    if ((iVar1 != 0) ||
       (iVar1 = __put_user_2(iVar4 + 0x114,*(int *)(((uint)&uStack_30 & extraout_r3) + 8) + -1,0),
       iVar1 != 0)) goto LAB_c04d688c;
    uVar5 = iVar4 + 10;
    uVar3 = *(uint *)((extraout_r3_00 & (uint)&uStack_30) + 8);
    if (!CARRY4(uVar5,param_3) && uVar5 + param_3 <= uVar3) {
      uVar3 = 0;
    }
    uVar2 = param_3;
    if (uVar3 == 0) {
      uVar2 = arm_copy_to_user(uVar5,param_2);
    }
    if (uVar2 != 0) goto LAB_c04d688c;
    iVar1 = __put_user_1(uVar5 + param_3,*(int *)(((uint)&uStack_30 & 0xffffe000) + 8) + -1);
    uVar3 = extraout_r3_01;
  }
  if ((iVar1 == 0) &&
     (iVar4 = __put_user_2(iVar4 + 8,*(int *)((uVar3 & (uint)&uStack_30) + 8) + -1,param_3),
     iVar4 == 0)) {
    return 0;
  }
LAB_c04d688c:
  *(undefined4 *)(param_1 + 0x14) = 0xfffffff2;
  return 0xfffffff2;
}
