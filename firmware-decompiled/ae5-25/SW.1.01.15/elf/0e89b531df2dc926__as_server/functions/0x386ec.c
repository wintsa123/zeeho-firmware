// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003b118、FUN_0003a7c0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_000386ec
// 地址：0x386ec
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_000386ec(undefined4 *param_1)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;

  iVar1 = FUN_0003b118();
  if ((int)param_1[4] < iVar1) {
    iVar3 = param_1[3];
    iVar1 = iVar1 - param_1[4];
    if (iVar3 < iVar1 && 0 < iVar3) {
      puVar2 = (undefined *)param_1[5];
      if (puVar2 == (undefined *)0x0) {
        puVar2 = &DAT_0003e11c;
      }
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/PerformanceChecker.cpp",
                   "~PerformanceChecker",0x1c,"%s:%s:%d, limit=%ldms, real=%ldms, %s\n",*param_1,
                   param_1[1],param_1[2],iVar3,iVar1,puVar2);
    }
  }
  return param_1;
}
