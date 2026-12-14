// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000eb760、socket、__errno_location、strerror、FUN_000204c8，使用字符串 "%s: socket(PF_PACKET-fd_br_rx): %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000eb8bc
// 地址：0xeb8bc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000eb8bc(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,int param_7)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  undefined2 local_54 [2];
  undefined4 *local_50;
  sockaddr local_4c;
  char acStack_3c [4];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_38 = 0x28;
  uStack_34 = 0xc;
  local_30 = 0x1000015;
  local_28 = 6;
  uStack_24 = 0xffffffff;
  local_20 = 6;
  local_1c = 0;
  local_54[0] = 4;
  local_50 = &local_38;
  uStack_2c = param_4;
  iVar1 = FUN_000eb760(param_1,param_3,param_4,param_5,param_6,param_7);
  if (iVar1 != 0) {
    if (param_7 == 0) {
      iVar4 = 2;
    }
    else {
      iVar4 = 3;
    }
    iVar4 = socket(0x11,iVar4,0x300);
    *(int *)(iVar1 + 0x30) = iVar4;
    if (iVar4 < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      FUN_000204c8(2,"%s: socket(PF_PACKET-fd_br_rx): %s","l2_packet_init_bridge",pcVar3);
    }
    else {
      local_4c.sa_data._2_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_4c.sa_data._6_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_4c.sa_family = 0x11;
      local_4c.sa_data[0] = '\0';
      local_4c.sa_data[1] = '\0';
      local_4c.sa_data[10] = '\0';
      local_4c.sa_data[0xb] = '\0';
      local_4c.sa_data[0xc] = '\0';
      local_4c.sa_data[0xd] = '\0';
      acStack_3c = (char  [4])local_4c.sa_data._2_4_;
      local_4c.sa_data._2_4_ = if_nametoindex(param_2);
      local_4c.sa_data[0] = '\0';
      local_4c.sa_data[1] = '\x03';
      iVar4 = bind(*(int *)(iVar1 + 0x30),&local_4c,0x14);
      if (iVar4 < 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        FUN_000204c8(2,"%s: bind[PF_PACKET-fd_br_rx]: %s","l2_packet_init_bridge",pcVar3);
      }
      else {
        iVar4 = setsockopt(*(int *)(iVar1 + 0x30),1,0x1a,local_54,8);
        if (iVar4 == 0) {
          FUN_00025670(*(undefined4 *)(iVar1 + 0x30),0xeb581,iVar1,0);
          return iVar1;
        }
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        FUN_000204c8(2,"l2_packet_linux: setsockopt(SO_ATTACH_FILTER) failed: %s",pcVar3);
      }
      close(*(int *)(iVar1 + 0x30));
      *(undefined4 *)(iVar1 + 0x30) = 0xffffffff;
    }
  }
  return iVar1;
}
