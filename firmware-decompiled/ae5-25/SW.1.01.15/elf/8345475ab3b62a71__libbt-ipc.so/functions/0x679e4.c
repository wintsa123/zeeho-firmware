// 功能：向指定 AVDTP 流端点发起 Start 命令，校验端点/连接后调用命令发送器。
// 名称：lib_avdtp_start
// 地址：0x679e4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avdtp_start(void *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;

  iVar2 = DAT_00162ca8;
  if ((((DAT_00162ca4 != 2) || (DAT_00162cb0 != 2)) ||
      (iVar3 = memcmp(&DAT_00162cb4,param_1,6), iVar3 != 0)) || (iVar2 != 8)) {
    return 0;
  }
  DAT_00162ca8 = 10;
  uVar1 = DAT_00162cc5;
  if (DAT_00162c98 != 1) {
    uVar1 = DAT_00162cc6;
  }
  FUN_000662b8(7,uVar1,10,DAT_00162c98,param_4);
  return 1;
}
