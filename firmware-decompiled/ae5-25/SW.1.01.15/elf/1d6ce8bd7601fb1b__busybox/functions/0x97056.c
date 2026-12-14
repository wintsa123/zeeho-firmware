// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bff2、FUN_0009bf84、FUN_0009c074，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_00097056
// 地址：0x97056
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097056(undefined4 param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_88 [128];

  FUN_0009bff2(auStack_88);
  FUN_0009bf84(auStack_88,param_1);
  FUN_0009c074(0,auStack_88);
                    /* WARNING: Could not recover jumptable at 0x00097076. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
