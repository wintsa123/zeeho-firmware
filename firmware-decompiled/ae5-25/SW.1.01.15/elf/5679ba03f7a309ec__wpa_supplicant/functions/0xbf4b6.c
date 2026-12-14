// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strncmp、getsockopt、ioctl、FUN_000204c8，使用字符串 "PONG "，根据条件分支处理。
// 名称：FUN_000bf4b6
// 地址：0xbf4b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bf4b6(undefined4 param_1,int param_2,char *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  socklen_t local_24;
  undefined4 local_20;
  undefined4 local_1c [2];

  if (param_4 < 5) {
    uVar2 = 1;
  }
  else {
    iVar1 = strncmp(param_3,"PONG\n",5);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  local_24 = 4;
  local_20 = 0;
  iVar1 = getsockopt(param_2,1,7,&local_20,&local_24);
  if (iVar1 < 0) {
    local_20 = 0xffffffff;
  }
  iVar1 = ioctl(param_2,0x5411,local_1c);
  if (iVar1 < 0) {
    local_1c[0] = 0xffffffff;
  }
  FUN_000204c8(uVar2,"CTRL-DEBUG: %s: sock=%d sndbuf=%d outq=%d send_len=%d",param_1,param_2,
               local_20,local_1c[0],param_4);
  return;
}
