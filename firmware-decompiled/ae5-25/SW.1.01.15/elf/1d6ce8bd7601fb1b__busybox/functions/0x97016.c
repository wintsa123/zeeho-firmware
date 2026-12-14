// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bff2、FUN_0009bf84、FUN_0009c074。
// 名称：FUN_00097016
// 地址：0x97016
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00097016(undefined4 param_1)

{
  undefined1 auStack_88 [128];

  FUN_0009bff2(auStack_88);
  FUN_0009bf84(auStack_88,param_1);
  FUN_0009c074(1,auStack_88,0);
  return;
}
