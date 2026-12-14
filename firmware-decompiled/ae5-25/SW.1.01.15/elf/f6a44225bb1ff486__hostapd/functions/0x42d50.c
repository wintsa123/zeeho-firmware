// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000338a0、FUN_00032b4c、strstr、atoi、FUN_00023920，使用字符串 "CTRL_IFACE DEAUTHENTICATE %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00042d50
// 地址：0x42d50
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00042d50(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint local_48 [2];
  undefined4 local_40;
  uint uStack_3c;
  undefined2 local_36;
  undefined2 uStack_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  uint local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  FUN_000338a0(*(undefined4 *)(param_1 + 0x528),2,"CTRL_IFACE DEAUTHENTICATE %s",param_2);
  iVar1 = FUN_00032b4c(param_2,local_48);
  if (iVar1 == 0) {
    pcVar2 = strstr(param_2," reason=");
    if (pcVar2 == (char *)0x0) {
      uVar3 = 2;
    }
    else {
      uVar3 = atoi(pcVar2 + 8);
      uVar3 = uVar3 & 0xffff;
    }
    pcVar2 = strstr(param_2," test=");
    if (pcVar2 == (char *)0x0) {
      pcVar2 = strstr(param_2," tx=0");
      if (pcVar2 == (char *)0x0) {
        FUN_00023920(param_1,local_48,uVar3);
      }
      else {
        FUN_00042590(param_1,local_48);
      }
      iVar4 = FUN_00027d9a(param_1,local_48);
      iVar1 = 0;
      if (iVar4 == 0) {
        if ((local_48[0] & 0xff) == 0xff) {
          FUN_0002905c(param_1,0);
        }
      }
      else {
        FUN_0002863c(param_1,iVar4,uVar3);
      }
    }
    else {
      iVar1 = atoi(pcVar2 + 6);
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = 0xc0;
      local_20 = 0;
      local_30 = *(undefined4 *)(param_1 + 0x11);
      uStack_3c = local_48[0];
      local_32 = *(undefined2 *)(param_1 + 0x15);
      local_36 = (undefined2)local_30;
      uStack_34 = (undefined2)((uint)local_30 >> 0x10);
      _uStack_2c = CONCAT22((short)((uint)uStack_24 >> 0x10),local_32);
      local_28 = uVar3;
      uStack_1c = uStack_24;
      iVar1 = FUN_000238ee(param_1,&local_40,0x1a,0,0,0,iVar1 == 0);
      iVar1 = iVar1 >> 0x1f;
    }
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}
