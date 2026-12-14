// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gcoOS_DebugStatus2Name，操作全局量 DAT_00055550、LAB_00030b3e，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00030b0c
// 地址：0x30b0c
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00030b0c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  *param_5 = 0;
  DAT_00055550 = DAT_00055550 + 1;
  switch(param_3) {
  case 0:
    *param_4 = 0;
    break;
  case 1:
    *param_4 = 1;
    break;
  case 2:
    *param_4 = 2;
    break;
  case 3:
    *param_4 = 3;
    break;
  case 4:
    if (*(int *)(param_1 + 0xa8) == 0) goto switchD_00030b22_default;
    *param_4 = 4;
    break;
  case 5:
    if (*(int *)(param_1 + 0xa8) == 0) goto switchD_00030b22_default;
    *param_4 = 5;
    break;
  case 6:
    if (*(int *)(param_1 + 0xa8) == 0) goto switchD_00030b22_default;
    *param_4 = 6;
    break;
  case 7:
    if (*(int *)(param_1 + 0x14c) == 0) goto switchD_00030b22_default;
    *param_4 = 2;
    goto LAB_00030b3e;
  case 8:
    if (*(int *)(param_1 + 0x14c) == 0) goto switchD_00030b22_default;
    *param_4 = 3;
    goto LAB_00030b3e;
  case 9:
    if (*(int *)(param_1 + 0x14c) == 0) goto switchD_00030b22_default;
    *param_4 = 4;
    goto LAB_00030b3e;
  case 10:
    if (*(int *)(param_1 + 0x14c) == 0) goto switchD_00030b22_default;
    *param_4 = 5;
    goto LAB_00030b3e;
  case 0xb:
    if (*(int *)(param_1 + 0x14c) == 0) goto switchD_00030b22_default;
    *param_4 = 7;
LAB_00030b3e:
    *param_5 = 1;
    break;
  default:
switchD_00030b22_default:
    gcoOS_DebugStatus2Name(0xfffffff3);
    DAT_00055550 = DAT_00055550 + 1;
    return 0xfffffff3;
  }
  DAT_00055550 = DAT_00055550 + 1;
  return 0;
}
