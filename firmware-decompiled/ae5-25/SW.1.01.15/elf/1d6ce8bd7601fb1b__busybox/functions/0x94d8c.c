// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d7a8。
// 名称：FUN_00094d8c
// 地址：0x94d8c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00094d8c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_18 = 0;
  local_1c = param_1;
  FUN_0004d7a8(&local_1c,0,param_3,&local_18,param_1);
  return;
}
