// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00158f70、FUN_00158890，操作全局量 LAB_00159562、LAB_00159928，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00159540
// 地址：0x159540
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159540(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(int *)(param_3 + 0x400) == 0) goto LAB_00159562;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_00159928;
LAB_0015956c:
    if (*(int *)(param_3 + 0x440) == 0) goto LAB_00159576;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_001598fc;
LAB_00159580:
    if (*(int *)(param_3 + 0x480) == 0) goto LAB_0015958a;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_001598d0;
LAB_00159594:
    if (*(int *)(param_3 + 0x4c0) == 0) goto LAB_0015959e;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_001598a2;
LAB_001595a8:
    if (*(int *)(param_3 + 0x800) == 0) goto LAB_001595b2;
    FUN_00158f70(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_00159874;
LAB_001595bc:
    if (*(int *)(param_3 + 0x840) == 0) goto LAB_001595c6;
    FUN_00158f70(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_00159844;
LAB_001595d0:
    if (*(int *)(param_3 + 0x880) == 0) goto LAB_001595da;
    FUN_00158f70(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
    if (*(char *)(param_5 + 0x65) != '\0') goto LAB_00159814;
LAB_001595e4:
    if (*(int *)(param_3 + 0x8c0) == 0) goto LAB_001595ee;
    FUN_00158f70(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
    if (*(char *)(param_5 + 0x44) != '\0') goto LAB_001597e6;
LAB_001595f8:
    if (*(int *)(param_3 + 0x500) == 0) goto LAB_00159602;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x500,param_4);
    if (*(char *)(param_5 + 0x45) != '\0') goto LAB_001597b8;
LAB_0015960c:
    if (*(int *)(param_3 + 0x540) == 0) goto LAB_00159616;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 100),param_3 + 0x540,param_4);
    if (*(char *)(param_5 + 0x4c) != '\0') goto LAB_0015978c;
LAB_00159620:
    if (*(int *)(param_3 + 0x580) == 0) goto LAB_0015962a;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x580,param_4);
    if (*(char *)(param_5 + 0x4d) != '\0') goto LAB_00159760;
LAB_00159634:
    if (*(int *)(param_3 + 0x5c0) == 0) goto LAB_0015963c;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x5c0,param_4);
    if (*(char *)(param_5 + 0x6c) != '\0') goto LAB_00159732;
LAB_00159644:
    if (*(int *)(param_3 + 0x900) == 0) goto LAB_0015964c;
    FUN_00158f70(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x900,param_4);
    if (*(char *)(param_5 + 0x6d) != '\0') goto LAB_00159706;
LAB_00159654:
    if (*(int *)(param_3 + 0x940) == 0) goto LAB_0015965a;
    FUN_00158f70(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x940,param_4);
    if (*(char *)(param_5 + 0x74) != '\0') goto LAB_001596d8;
LAB_00159662:
    if (*(int *)(param_3 + 0x980) != 0) {
      FUN_00158f70(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x980,param_4);
      cVar1 = *(char *)(param_5 + 0x75);
      goto joined_r0x001596a6;
    }
  }
  else {
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
LAB_00159562:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_0015956c;
LAB_00159928:
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
LAB_00159576:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_00159580;
LAB_001598fc:
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
LAB_0015958a:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_00159594;
LAB_001598d0:
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
LAB_0015959e:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_001595a8;
LAB_001598a2:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
LAB_001595b2:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_001595bc;
LAB_00159874:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
LAB_001595c6:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_001595d0;
LAB_00159844:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
LAB_001595da:
    if (*(char *)(param_5 + 0x65) == '\0') goto LAB_001595e4;
LAB_00159814:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
LAB_001595ee:
    if (*(char *)(param_5 + 0x44) == '\0') goto LAB_001595f8;
LAB_001597e6:
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x60),param_3 + 0x500,param_4);
LAB_00159602:
    if (*(char *)(param_5 + 0x45) == '\0') goto LAB_0015960c;
LAB_001597b8:
    FUN_00158890(*param_1 + *(int *)(param_2 + 100),param_3 + 0x540,param_4);
LAB_00159616:
    if (*(char *)(param_5 + 0x4c) == '\0') goto LAB_00159620;
LAB_0015978c:
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x68),param_3 + 0x580,param_4);
LAB_0015962a:
    if (*(char *)(param_5 + 0x4d) == '\0') goto LAB_00159634;
LAB_00159760:
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x6c),param_3 + 0x5c0,param_4);
LAB_0015963c:
    if (*(char *)(param_5 + 0x6c) == '\0') goto LAB_00159644;
LAB_00159732:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0xa0),param_3 + 0x900,param_4);
LAB_0015964c:
    if (*(char *)(param_5 + 0x6d) == '\0') goto LAB_00159654;
LAB_00159706:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0xa4),param_3 + 0x940,param_4);
LAB_0015965a:
    if (*(char *)(param_5 + 0x74) == '\0') goto LAB_00159662;
LAB_001596d8:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0xa8),param_3 + 0x980,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x75);
joined_r0x001596a6:
  if (cVar1 != '\0') {
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x9c0,param_4);
    return;
  }
  if (*(int *)(param_3 + 0x9c0) == 0) {
    return;
  }
  FUN_00158f70(param_1[1] + *(int *)(param_2 + 0xac),param_3 + 0x9c0,param_4);
  return;
}
