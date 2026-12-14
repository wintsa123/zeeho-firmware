// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab170、FUN_000ab4de、FUN_000ab582、FUN_000abaea、FUN_000ab256，操作全局量 DAT_000e5278，根据条件分支处理。
// 名称：FUN_000a9a78
// 地址：0xa9a78
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000a9a78(undefined4 param_1,undefined4 param_2,int param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  undefined1 *local_2028;
  undefined1 auStack_2018 [8192];
  undefined4 local_18;
  undefined4 local_14;

  local_2028 = param_4;
  if ((param_4 == (undefined1 *)0x0) && (DAT_000e5278 != '\0')) {
    local_2028 = &DAT_000e5278;
  }
  local_14 = FUN_000ab170();
  iVar1 = 0x1fff;
  if (param_3 < 0x2000) {
    iVar1 = param_3;
  }
  FUN_000ab4de(local_14,local_2028,0,param_1,param_2,iVar1);
  if (param_5 != 0) {
    if (0x1ffe < param_3) {
      param_3 = 0x1fff;
    }
    FUN_000ab582(local_14,local_2028,0,auStack_2018,param_2,param_3,param_1);
  }
  local_18 = FUN_000abaea(local_14);
  FUN_000ab256(local_14);
  FUN_0002b000(auStack_2018,0x2000);
  return local_18;
}
