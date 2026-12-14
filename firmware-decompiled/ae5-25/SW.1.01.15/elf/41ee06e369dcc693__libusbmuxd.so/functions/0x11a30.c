// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 socket_send、fprintf、packet、fflush、socket_close，使用字符串 "%s: ERROR: could not send whole packet (sent …"，并访问全局量 DAT_00026148，根据条件分支处理。
// 名称：FUN_00011a30
// 地址：0x11a30
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int FUN_00011a30(int param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;

  local_28 = 0x10;
  local_24 = DAT_00026148;
  if ((param_4 != 0) && (param_5 != 0)) {
    local_28 = param_5 + 0x10;
  }
  uStack_20 = param_2;
  local_1c = param_3;
  iVar1 = socket_send(param_1,&local_28,0x10);
  if (iVar1 == 0x10) {
    iVar1 = 0x10;
    if ((param_4 != 0) && (param_5 != 0)) {
      uVar2 = 0;
      do {
        iVar1 = socket_send(param_1,param_4 + uVar2,param_5 - uVar2);
        if (iVar1 < 0) break;
        uVar2 = uVar2 + iVar1;
      } while (uVar2 < param_5);
      iVar1 = uVar2 + 0x10;
    }
    if (local_28 == iVar1) {
      return iVar1;
    }
    if (0 < DAT_00026140) {
      fprintf(stderr,"%s: ERROR: could not send whole packet (sent %d of %d)\n","send_packet",iVar1,
              local_28);
    }
    fflush(stderr);
    socket_close(param_1);
  }
  else {
    if (0 < DAT_00026140) {
      fprintf(stderr,"%s: ERROR: could not send packet header\n","send_packet");
    }
    fflush(stderr);
  }
  return -1;
}
