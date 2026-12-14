// 功能：实现 TCP 套接字的 ioctl：支持 SIOCINQ/FIONREAD 读取可读字节数、SIOCOUTQ/TIOCOUTQ 读取未发送字节数等。
// 名称：tcp_ioctl
// 地址：0xc065bdf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 tcp_ioctl(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_90 [128];

  if (param_2 == 0x8905) {
    uVar5 = 0;
    if (*(short *)(param_1 + 0x448) != 0) {
      uVar5 = (uint)(*(int *)(param_1 + 0x550) == *(int *)(param_1 + 0x37c));
    }
    goto LAB_c065be7e;
  }
  if (param_2 < 0x8906) {
    if (param_2 != 0x5411) {
      if (param_2 != 0x541b) {
        return 0xfffffdfd;
      }
      if (*(char *)(param_1 + 0x12) == '\n') {
        return 0xffffffea;
      }
      iVar1 = lock_sock_fast();
      if ((0xc >> (uint)*(byte *)(param_1 + 0x12)) << 0x1f < 0) {
        uVar5 = 0;
      }
      else {
        if ((*(int *)(param_1 + 0x50) << 0x1d < 0) || (*(short *)(param_1 + 0x448) == 0)) {
          iVar3 = *(int *)(param_1 + 0x378);
          iVar4 = *(int *)(param_1 + 0x37c);
        }
        else {
          iVar3 = *(int *)(param_1 + 0x378);
          iVar4 = *(int *)(param_1 + 0x37c);
          uVar5 = *(int *)(param_1 + 0x550) - iVar4;
          if ((-1 < (int)uVar5) && (*(int *)(param_1 + 0x550) - iVar3 < 0)) goto LAB_c065be50;
        }
        uVar5 = iVar3 - iVar4;
        if ((uVar5 != 0) && (*(int *)(param_1 + 0x50) << 0x1e < 0)) {
          uVar5 = uVar5 - 1;
        }
      }
LAB_c065be50:
      if (iVar1 == 0) {
        __local_bh_enable_ip(0xc065beee,0x200);
      }
      else {
        release_sock(param_1);
      }
      goto LAB_c065be7e;
    }
    if (*(char *)(param_1 + 0x12) == '\n') {
      return 0xffffffea;
    }
    if (-1 < (0xc >> *(sbyte *)(param_1 + 0x12)) << 0x1f) {
      uVar5 = *(int *)(param_1 + 0x4bc) - *(int *)(param_1 + 0x398);
      goto LAB_c065be7e;
    }
  }
  else {
    if (param_2 != 0x894b) {
      return 0xfffffdfd;
    }
    if (*(char *)(param_1 + 0x12) == '\n') {
      return 0xffffffea;
    }
    if (-1 < (0xc >> *(sbyte *)(param_1 + 0x12)) << 0x1f) {
      uVar5 = *(int *)(param_1 + 0x4bc) - *(int *)(param_1 + 900);
      goto LAB_c065be7e;
    }
  }
  uVar5 = 0;
LAB_c065be7e:
  uVar2 = __put_user_4(param_3,*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 8) + -1,uVar5);
  return uVar2;
}
