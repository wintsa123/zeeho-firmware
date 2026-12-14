// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00154578、FUN_00153f48，操作全局量 LAB_001548ba、LAB_00154a70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00154898
// 地址：0x154898
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00154898(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(short *)(param_3 + 0x200) == 0) goto LAB_001548ba;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x200,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_00154a70;
LAB_001548c4:
    if (*(short *)(param_3 + 0x220) == 0) goto LAB_001548ce;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x220,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_00154a44;
LAB_001548d8:
    if (*(short *)(param_3 + 0x240) == 0) goto LAB_001548e2;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x240,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_00154a18;
LAB_001548ec:
    if (*(short *)(param_3 + 0x260) == 0) goto LAB_001548f4;
    FUN_00154578(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x260,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_001549ea;
LAB_001548fc:
    if (*(short *)(param_3 + 0x400) == 0) goto LAB_00154904;
    FUN_00154578(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_001549be;
LAB_0015490c:
    if (*(short *)(param_3 + 0x420) == 0) goto LAB_00154912;
    FUN_00154578(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x420,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_00154990;
LAB_0015491a:
    if (*(short *)(param_3 + 0x440) != 0) {
      FUN_00154578(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x440,param_4);
      cVar1 = *(char *)(param_5 + 0x65);
      goto joined_r0x0015495e;
    }
  }
  else {
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x200,param_4);
LAB_001548ba:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_001548c4;
LAB_00154a70:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x220,param_4);
LAB_001548ce:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_001548d8;
LAB_00154a44:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x240,param_4);
LAB_001548e2:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_001548ec;
LAB_00154a18:
    FUN_00153f48(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x260,param_4);
LAB_001548f4:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_001548fc;
LAB_001549ea:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x400,param_4);
LAB_00154904:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_0015490c;
LAB_001549be:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x420,param_4);
LAB_00154912:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_0015491a;
LAB_00154990:
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x440,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x65);
joined_r0x0015495e:
  if (cVar1 != '\0') {
    FUN_00153f48(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x460,param_4);
    return;
  }
  if (*(short *)(param_3 + 0x460) == 0) {
    return;
  }
  FUN_00154578(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x460,param_4);
  return;
}
