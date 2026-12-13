// 功能：功能未能确认；函数体调用了 FUN_000165cc。
// 名称：FUN_00016b68
// 地址：0x16b68
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

void FUN_00016b68(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_14;

  iVar1 = param_1 + 0x2c;
  local_14 = param_1 + 4;
  FUN_000165cc(iVar1,&local_14,param_3,local_14,param_1);
  local_14 = param_1 + 0xc;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x14;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x1c;
  FUN_000165cc(iVar1,&local_14);
  local_14 = param_1 + 0x24;
  FUN_000165cc(iVar1,&local_14);
  return;
}
