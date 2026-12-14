// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41da320c、FUN_41e28f18。
// 名称：FUN_41e294dc
// 地址：0x41e294dc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e294dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 local_23 [7];

  local_23[0] = 0;
  iVar1 = FUN_41da320c(param_1,local_23,10,0);
  FUN_41e28f18(iVar1,(int)local_23 - iVar1,param_2,0x11,param_3,param_4,param_5,param_6);
  return;
}
