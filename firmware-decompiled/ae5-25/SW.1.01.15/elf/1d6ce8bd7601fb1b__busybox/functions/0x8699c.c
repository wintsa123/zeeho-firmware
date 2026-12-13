// 功能：功能未能确认；可见将 0xffffffff 写入 DAT_000d91fc 的操作。
// 名称：FUN_0008699c
// 地址：0x8699c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008699c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0009e61a(1,&local_14,param_3,param_4,param_1);
  FUN_0008c138(&DAT_000d9e08);
  FUN_0009ea74(DAT_000d91fc);
  DAT_000d91fc = 0xffffffff;
  FUN_0008c208(&DAT_000d9e08);
  FUN_0009e61a(local_14,0);
  return;
}
