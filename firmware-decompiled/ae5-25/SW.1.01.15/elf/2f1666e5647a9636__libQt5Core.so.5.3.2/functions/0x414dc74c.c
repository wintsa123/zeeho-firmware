// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dac1c、FUN_414dc6ec、FUN_414d7bdc。
// 名称：FUN_414dc74c
// 地址：0x414dc74c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dc74c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;

  local_24 = 1;
  uStack_20 = 0;
  local_1c = 0;
  uStack_18 = 0;
  local_14 = 0;
  FUN_414dac1c(auStack_28,param_2,0xffffffff);
  FUN_414dc6ec(param_1,&local_24,auStack_28);
  FUN_414d7bdc(auStack_28);
  return;
}
