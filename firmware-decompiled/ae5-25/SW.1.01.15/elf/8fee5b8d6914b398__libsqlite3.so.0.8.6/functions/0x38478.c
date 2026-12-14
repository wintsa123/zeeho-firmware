// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、FUN_000355e4，使用字符串 "cannot modify %s because it is a view"，并访问全局量 LAB_000384c4，根据条件分支处理。
// 名称：FUN_00038478
// 地址：0x38478
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00038478(int *param_1,undefined4 *param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;

  if ((int)((uint)*(byte *)((int)param_2 + 0x2a) << 0x1b) < 0) {
    piVar2 = (int *)param_2[0xe];
    while( true ) {
      if (piVar2 == (int *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x384d6);
        (*pcVar1)();
      }
      if (*param_1 == *piVar2) break;
      piVar2 = (int *)piVar2[6];
    }
    if (*(int *)(*(int *)piVar2[1] + 0x34) == 0) goto LAB_000384c4;
  }
  if (((-1 < (int)((uint)*(byte *)((int)param_2 + 0x2a) << 0x1f)) ||
      (*(int *)(*param_1 + 0x18) << 0x14 < 0)) || (*(char *)((int)param_1 + 0x12) != '\0')) {
    if ((param_3 == 0) && (param_2[3] != 0)) {
      FUN_000355e4(param_1,"cannot modify %s because it is a view",*param_2);
      return 1;
    }
    return 0;
  }
LAB_000384c4:
  FUN_000355e4(param_1,"table %s may not be modified",*param_2);
  return 1;
}
