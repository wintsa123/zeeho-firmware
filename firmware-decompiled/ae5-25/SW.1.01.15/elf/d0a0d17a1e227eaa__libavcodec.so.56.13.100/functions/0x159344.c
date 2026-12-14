// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00158f70、FUN_00158890，操作全局量 LAB_00159366、LAB_0015951c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00159344
// 地址：0x159344
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159344(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(int *)(param_3 + 0x400) == 0) goto LAB_00159366;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_0015951c;
LAB_00159370:
    if (*(int *)(param_3 + 0x440) == 0) goto LAB_0015937a;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_001594f0;
LAB_00159384:
    if (*(int *)(param_3 + 0x480) == 0) goto LAB_0015938e;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_001594c4;
LAB_00159398:
    if (*(int *)(param_3 + 0x4c0) == 0) goto LAB_001593a0;
    FUN_00158f70(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_00159496;
LAB_001593a8:
    if (*(int *)(param_3 + 0x800) == 0) goto LAB_001593b0;
    FUN_00158f70(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_0015946a;
LAB_001593b8:
    if (*(int *)(param_3 + 0x840) == 0) goto LAB_001593be;
    FUN_00158f70(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_0015943c;
LAB_001593c6:
    if (*(int *)(param_3 + 0x880) != 0) {
      FUN_00158f70(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
      cVar1 = *(char *)(param_5 + 0x65);
      goto joined_r0x0015940a;
    }
  }
  else {
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
LAB_00159366:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_00159370;
LAB_0015951c:
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
LAB_0015937a:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_00159384;
LAB_001594f0:
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
LAB_0015938e:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_00159398;
LAB_001594c4:
    FUN_00158890(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
LAB_001593a0:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_001593a8;
LAB_00159496:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
LAB_001593b0:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_001593b8;
LAB_0015946a:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
LAB_001593be:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_001593c6;
LAB_0015943c:
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x65);
joined_r0x0015940a:
  if (cVar1 != '\0') {
    FUN_00158890(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
    return;
  }
  if (*(int *)(param_3 + 0x8c0) == 0) {
    return;
  }
  FUN_00158f70(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
  return;
}
