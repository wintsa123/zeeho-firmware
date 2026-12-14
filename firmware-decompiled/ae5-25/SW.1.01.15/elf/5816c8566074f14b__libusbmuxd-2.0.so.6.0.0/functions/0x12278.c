// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00011f94、FUN_00012134、plist_free、FUN_00012038，使用字符串 "Listen"，并访问全局量 DAT_000271a4，根据条件分支处理。
// 名称：FUN_00012278
// 地址：0x12278
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00012278(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if (DAT_000271a4 == 1) {
    uVar1 = FUN_00011f94("Listen");
    uVar2 = FUN_00012134(param_1,param_2,uVar1);
    plist_free(uVar1);
    return uVar2;
  }
  uVar1 = FUN_00012038(param_1,3,param_2,0,0);
  return uVar1;
}
