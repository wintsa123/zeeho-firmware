// 功能：注册延迟 350 的 0x8040184 回调，更新运行标志并置位输出 0x20。
// 名称：FUN_08043ba0
// 地址：0x8043ba0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08043ba0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_08018be4(0x8040185,0x15e,param_3,param_4,param_4);
  FUN_08048e50(1);
  _DAT_2000e560 = 0;
  DAT_2000e588 = 1;
  DAT_2000e541 = 0;
  FUN_0801c518(1);
  FUN_08048f94();
  FUN_0802e284(0,1);
  FUN_0801c268(0xffff);
  FUN_0801df5c(0);
  FUN_0802339c(0);
  FUN_0803f9bc(4,1);
  DAT_2000e53c = 0;
  DAT_2000e535 = 0;
  DAT_2000e537 = 0;
  FUN_0803c444();
  DAT_2000e624 = 9;
  DAT_2000e625 = 9;
  FUN_08043b8c();
  FUN_0801db00();
  if (DAT_2000e538 == '\x01') {
    FUN_0801c490(6);
    FUN_0801c06c(6);
    FUN_0801c0d0(6);
    FUN_0801c0c0(6);
    FUN_0801c31c(6);
    FUN_0801d268(6);
  }
  else {
    DAT_2000e538 = '\x01';
  }
  FUN_0803bfb4(0x20,1);
  return;
}
