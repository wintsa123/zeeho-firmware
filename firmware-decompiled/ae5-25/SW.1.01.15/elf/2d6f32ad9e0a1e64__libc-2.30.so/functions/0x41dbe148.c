// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dc1cf4、FUN_41dc2a48、FUN_41db1478，操作全局量 DAT_41e5fff8，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41dbe148
// 地址：0x41dbe148
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41dbe148(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_108 [20];
  undefined1 *local_f4;
  undefined1 *local_ec;
  undefined4 local_c0;
  undefined *local_70;
  undefined1 auStack_60 [64];

  local_c0 = 0;
  if (param_2 == 0) {
    param_1 = auStack_60;
    param_2 = 0x3f;
  }
  else {
    param_2 = param_2 + -1;
  }
  FUN_41dc1cf4(auStack_108,0x8000,0xffffffff,0,0);
  local_70 = &DAT_41e5fff8;
  *param_1 = 0;
  FUN_41dc2a48(auStack_108,param_1,param_2,param_1);
  FUN_41db1478(auStack_108,param_3,param_4,param_5);
  if (local_ec != auStack_60) {
    *local_f4 = 0;
  }
  return;
}
