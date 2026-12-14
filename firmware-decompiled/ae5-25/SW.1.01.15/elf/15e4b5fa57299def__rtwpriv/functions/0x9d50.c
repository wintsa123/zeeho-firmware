// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000094d8、FUN_00008f78、FUN_0000d37c、FUN_0000d2d4、FUN_0000931c，操作全局量 DAT_0003d7a8、DAT_00031b95，根据条件分支处理。
// 名称：FUN_00009d50
// 地址：0x9d50
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00009d50(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_43c;
  undefined1 *local_438;
  undefined1 *local_434;
  undefined1 *local_430;
  undefined1 *local_42c;
  undefined4 local_428;
  undefined *local_424;
  undefined4 local_420;
  undefined1 local_41c [1023];
  undefined1 uStack_1d;
  int local_1c;

  local_430 = &uStack_1d;
  local_1c = DAT_0003d7a8;
  local_43c = 0;
  local_41c[0] = 0;
  local_438 = local_41c;
  local_434 = local_41c;
  FUN_000094d8(&local_43c,param_1,param_2);
  FUN_00008f78(&local_42c,0,0x10);
  local_420 = 1;
  local_424 = &DAT_00031b95;
  local_42c = local_41c;
  local_428 = FUN_0000d37c(local_41c,0x400);
  FUN_0000d2d4(2,&local_42c,2);
  FUN_0000931c(7,&DAT_00031bfe,local_41c);
  FUN_00009ccc(local_41c);
  if (local_1c != DAT_0003d7a8) {
    FUN_0000d1dc();
  }
  return;
}
