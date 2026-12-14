// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00156d58、FUN_00156678，操作全局量 LAB_0015714e、LAB_00157304，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015712c
// 地址：0x15712c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015712c(int *param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  char cVar1;

  if (*(char *)(param_5 + 0x34) == '\0') {
    if (*(int *)(param_3 + 0x400) == 0) goto LAB_0015714e;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
    if (*(char *)(param_5 + 0x35) != '\0') goto LAB_00157304;
LAB_00157158:
    if (*(int *)(param_3 + 0x440) == 0) goto LAB_00157162;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
    if (*(char *)(param_5 + 0x3c) != '\0') goto LAB_001572d8;
LAB_0015716c:
    if (*(int *)(param_3 + 0x480) == 0) goto LAB_00157176;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
    if (*(char *)(param_5 + 0x3d) != '\0') goto LAB_001572ac;
LAB_00157180:
    if (*(int *)(param_3 + 0x4c0) == 0) goto LAB_00157188;
    FUN_00156d58(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
    if (*(char *)(param_5 + 0x5c) != '\0') goto LAB_0015727e;
LAB_00157190:
    if (*(int *)(param_3 + 0x800) == 0) goto LAB_00157198;
    FUN_00156d58(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
    if (*(char *)(param_5 + 0x5d) != '\0') goto LAB_00157252;
LAB_001571a0:
    if (*(int *)(param_3 + 0x840) == 0) goto LAB_001571a6;
    FUN_00156d58(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
    if (*(char *)(param_5 + 100) != '\0') goto LAB_00157224;
LAB_001571ae:
    if (*(int *)(param_3 + 0x880) != 0) {
      FUN_00156d58(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
      cVar1 = *(char *)(param_5 + 0x65);
      goto joined_r0x001571f2;
    }
  }
  else {
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x40),param_3 + 0x400,param_4);
LAB_0015714e:
    if (*(char *)(param_5 + 0x35) == '\0') goto LAB_00157158;
LAB_00157304:
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x44),param_3 + 0x440,param_4);
LAB_00157162:
    if (*(char *)(param_5 + 0x3c) == '\0') goto LAB_0015716c;
LAB_001572d8:
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x48),param_3 + 0x480,param_4);
LAB_00157176:
    if (*(char *)(param_5 + 0x3d) == '\0') goto LAB_00157180;
LAB_001572ac:
    FUN_00156678(*param_1 + *(int *)(param_2 + 0x4c),param_3 + 0x4c0,param_4);
LAB_00157188:
    if (*(char *)(param_5 + 0x5c) == '\0') goto LAB_00157190;
LAB_0015727e:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0x80),param_3 + 0x800,param_4);
LAB_00157198:
    if (*(char *)(param_5 + 0x5d) == '\0') goto LAB_001571a0;
LAB_00157252:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0x84),param_3 + 0x840,param_4);
LAB_001571a6:
    if (*(char *)(param_5 + 100) == '\0') goto LAB_001571ae;
LAB_00157224:
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0x88),param_3 + 0x880,param_4);
  }
  cVar1 = *(char *)(param_5 + 0x65);
joined_r0x001571f2:
  if (cVar1 != '\0') {
    FUN_00156678(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
    return;
  }
  if (*(int *)(param_3 + 0x8c0) == 0) {
    return;
  }
  FUN_00156d58(param_1[1] + *(int *)(param_2 + 0x8c),param_3 + 0x8c0,param_4);
  return;
}
