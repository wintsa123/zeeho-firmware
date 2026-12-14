// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00014ca4、FUN_00014f08、FUN_00015042、FUN_00014f38、FUN_00014dcc，根据条件分支处理，返回处理结果。
// 名称：FUN_00014cba
// 地址：0x14cba
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00014cba(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined1 local_15;
  undefined1 auStack_14 [7];
  undefined1 local_d;
  undefined4 local_c;

  uVar1 = FUN_00014ca4(param_3);
  local_c = FUN_00014f08(param_2,uVar1);
  uVar1 = FUN_00015042(local_c);
  FUN_00014f38(&local_24,param_2,uVar1);
  if (local_20 == 0) {
    FUN_00014dcc(param_2,local_c);
    FUN_00014ed2(auStack_14,local_24);
    local_d = 0;
    FUN_000150e2(param_1,auStack_14,&local_d);
  }
  else {
    local_1c = FUN_00015068(param_2,local_24,local_20,local_c);
    local_15 = 1;
    FUN_000150e2(param_1,&local_1c,&local_15);
  }
  return param_1;
}
