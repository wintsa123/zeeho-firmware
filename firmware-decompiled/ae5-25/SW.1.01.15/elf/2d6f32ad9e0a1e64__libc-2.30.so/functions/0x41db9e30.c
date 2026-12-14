// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41dc1cf4、FUN_41dc2a48、FUN_41db1478，操作全局量 DAT_41e6019c、DAT_41e5fd58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41db9e30
// 地址：0x41db9e30
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41db9e30(undefined1 *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5
                 )

{
  undefined1 auStack_c8 [20];
  undefined1 *local_b4;
  undefined4 local_80;
  undefined *local_30;

  local_80 = 0;
  FUN_41dc1cf4(auStack_c8,0x8000,0xffffffff,0,0);
  if ((param_5 & 4) == 0) {
    local_30 = &DAT_41e6019c;
  }
  else {
    *param_1 = 0;
    local_30 = &DAT_41e5fd58;
  }
  if (param_2 != -1) {
    param_2 = param_2 + -1;
  }
  FUN_41dc2a48(auStack_c8,param_1,param_2,param_1);
  FUN_41db1478(auStack_c8,param_3,param_4,param_5);
  *local_b4 = 0;
  return;
}
