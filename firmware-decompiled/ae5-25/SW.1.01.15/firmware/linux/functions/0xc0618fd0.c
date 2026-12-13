// 功能：功能未能确认；可见对 ns_capable 的调用。
// 名称：__sock_cmsg_send
// 地址：0xc0618fd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __sock_cmsg_send(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_3[2];
  if (iVar2 == 0x24) {
    iVar2 = ns_capable(DAT_c082e2f8,0xc,param_3,&DAT_c082e2c8,param_4);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    if (*param_3 != 0x10) {
      return 0xffffffea;
    }
    uVar1 = 0;
    *param_4 = param_3[3];
  }
  else {
    if (0x24 < iVar2) {
      if (((iVar2 == 0x25) && (*param_3 == 0x10)) && ((param_3[3] & 0xfffffcfcU) == 0)) {
        *(ushort *)(param_4 + 1) = *(ushort *)(param_4 + 1) & 0xfcfc | (ushort)param_3[3];
        return 0;
      }
      return 0xffffffea;
    }
    if (iVar2 - 1U < 2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}
