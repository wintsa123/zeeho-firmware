// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _dl_catch_error、FUN_4100bef4、preloaded，使用字符串 "ERROR: ld.so: object \'%s\' from %s cannot be…"，根据条件分支处理，返回处理结果。
// 名称：FUN_41000c14
// 地址：0x41000c14
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41000c14(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 uStack_31;
  undefined1 auStack_30 [4];
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;

  uVar1 = _rtld_global._4_4_;
  local_20 = 0x4000000;
  local_2c = 0;
  local_28 = param_1;
  uStack_24 = param_2;
  _dl_catch_error(auStack_30,&local_2c,&uStack_31,0x41000c89,&local_28);
  if (local_2c == 0) {
    return _rtld_global._4_4_ != uVar1;
  }
  FUN_4100bef4(2,"ERROR: ld.so: object \'%s\' from %s cannot be preloaded (%s): ignored.\n",param_1,
               param_3,local_2c);
  return false;
}
