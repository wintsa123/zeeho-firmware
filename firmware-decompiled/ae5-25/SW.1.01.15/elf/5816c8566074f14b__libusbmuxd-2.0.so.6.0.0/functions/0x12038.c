// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00015508、fprintf、packet、fflush、close，使用字符串 "[libusbmuxd] %s: ERROR: could not send whole …"，并访问全局量 DAT_000271a4，根据条件分支处理。
// 名称：FUN_00012038
// 地址：0x12038
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

int FUN_00012038(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_28 = 0x10;
  local_24 = DAT_000271a4;
  local_20 = param_2;
  uStack_1c = param_3;
  if (param_4 == 0 || param_5 == 0) {
    iVar1 = FUN_00015508(param_1,&local_28);
    if (iVar1 == 0x10) goto LAB_000120bc;
  }
  else {
    local_28 = param_5 + 0x10;
    iVar1 = FUN_00015508(param_1,&local_28);
    if (iVar1 == 0x10) {
      uVar2 = 0;
      do {
        iVar1 = FUN_00015508(param_1,param_4 + uVar2,param_5 - uVar2);
        if (iVar1 < 0) break;
        uVar2 = uVar2 + iVar1;
      } while (uVar2 < param_5);
      iVar1 = uVar2 + 0x10;
LAB_000120bc:
      if (local_28 == iVar1) {
        return iVar1;
      }
      if (0 < DAT_000271a0) {
        fprintf(stderr,"[libusbmuxd] %s: ERROR: could not send whole packet (sent %d of %d)\n",
                "send_packet",iVar1,local_28);
      }
      fflush(stderr);
      close(param_1);
      return -1;
    }
  }
  if (0 < DAT_000271a0) {
    fprintf(stderr,"[libusbmuxd] %s: ERROR: could not send packet header\n","send_packet");
  }
  fflush(stderr);
  return -1;
}
