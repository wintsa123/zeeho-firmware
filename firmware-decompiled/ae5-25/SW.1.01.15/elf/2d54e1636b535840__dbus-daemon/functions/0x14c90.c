// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018ad4、FUN_00021e2c、FUN_000237ac、FUN_000235f4、FUN_00023888，使用字符串 "dbus_connection_set_allow_anonymous"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00014c90
// 地址：0x14c90
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00014c90(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00018ad4(*(undefined4 *)(param_3 + 0x38));
  if (iVar1 == 0) {
    FUN_00021e2c(param_2);
  }
  FUN_000237ac(param_2,*(undefined4 *)(param_3 + 0x4c));
  FUN_000235f4(param_2,*(undefined4 *)(param_3 + 0x5c));
  FUN_00023888(param_2,*(undefined4 *)(param_3 + 0x50));
  FUN_000236d0(param_2,*(undefined4 *)(param_3 + 0x60));
  uVar2 = (*(byte *)(param_3 + 0x94) & 0xf) >> 3;
  if (param_2 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_connection_set_allow_anonymous","connection != NULL",
                 "dbus-connection.c",0x154e);
    return;
  }
  FUN_0002cfcc(*(undefined4 *)(param_2 + 4),uVar2,&__DT_PLTGOT,param_4);
  *(byte *)(param_2 + 0x88) = *(byte *)(param_2 + 0x88) | 0x20;
  FUN_0002dad0(*(undefined4 *)(param_2 + 0x34),uVar2);
  FUN_0001f900(param_2);
  return;
}
