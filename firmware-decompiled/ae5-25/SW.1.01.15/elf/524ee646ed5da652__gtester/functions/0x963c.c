// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_return_if_fail_warning、FUN_0000953c、FUN_00009590、g_print、FUN_0000961c，使用字符串 "testcase_close"，并访问全局量 DAT_0001527c，根据条件分支处理。
// 名称：FUN_0000963c
// 地址：0x963c
// 组件：gtester
// 反编译器：Ghidra 12.2

void FUN_0000963c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined *puVar3;

  if (DAT_0001527c < 1) {
    g_return_if_fail_warning(&DAT_0000c388,"testcase_close","testcase_open > 0");
  }
  else {
    uVar1 = FUN_0000953c(DAT_0001528c);
    FUN_00009590("%s<duration>%.6Lf</duration>\n",uVar1,param_1,param_2);
    uVar1 = FUN_0000953c(DAT_0001528c);
    if (param_3 == 0) {
      pcVar2 = "success";
    }
    else {
      pcVar2 = "failed";
    }
    FUN_00009590("%s<status exit-status=\"%d\" n-forks=\"%d\" result=\"%s\"/>\n",uVar1,param_3,
                 param_4,pcVar2);
    DAT_0001528c = DAT_0001528c + -2;
    uVar1 = FUN_0000953c(DAT_0001528c);
    FUN_00009590("%s</testcase>\n",uVar1);
    DAT_0001527c = DAT_0001527c + -1;
    if (DAT_00015248 != 0) {
      if (param_3 == 0) {
        puVar3 = &DAT_0000c424;
      }
      else {
        puVar3 = &DAT_0000c41c;
      }
      g_print(&DAT_0000c428,puVar3);
    }
    if ((param_3 != 0) && (DAT_0001526c != 0)) {
      g_print("GTester: last random seed: %s\n",DAT_0001526c);
    }
    if (param_3 != 0) {
      DAT_00015284 = DAT_00015284 + 1;
    }
    if ((DAT_0001522c != 0) && (param_3 != 0)) {
      FUN_0000961c();
    }
  }
  return;
}
