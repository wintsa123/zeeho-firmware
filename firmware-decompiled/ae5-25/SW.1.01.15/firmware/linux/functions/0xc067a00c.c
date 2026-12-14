// 功能：实现 shutdown 系统调用：校验 how 参数，加锁后处理 TCP 连接状态转换，调用协议 shutdown 关闭发送/接收方向，设置 sk_shutdown 位并通知状态变化，释放锁返回错误码。
// 名称：inet_shutdown
// 地址：0xc067a00c
// 组件：Linux
// 反编译器：Ghidra 12.2

int inet_shutdown(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar6 = param_2 + 1;
  iVar5 = param_1[5];
  if (uVar6 == 0 || (uVar6 & 0xfffffffc) != 0) {
    return -0x16;
  }
  lock_sock_nested(iVar5);
  if (*param_1 == 2) {
    if ((0x8c >> *(sbyte *)(iVar5 + 0x12)) << 0x1f < 0) {
      iVar2 = 4;
    }
    else {
      iVar2 = 3;
    }
    *param_1 = iVar2;
  }
  cVar1 = *(char *)(iVar5 + 0x12);
  if (cVar1 == '\a') {
    iVar2 = -0x6b;
LAB_c067a058:
    *(byte *)(iVar5 + 0x17e) = *(byte *)(iVar5 + 0x17e) | (byte)uVar6;
    pcVar3 = *(code **)(*(int *)(iVar5 + 0x20) + 0x1c);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(iVar5,uVar6);
    }
  }
  else {
    if (cVar1 == '\n') {
      iVar2 = 0;
      if ((uVar6 & 1) == 0) goto LAB_c067a06e;
    }
    else if (cVar1 != '\x02') {
      iVar2 = 0;
      goto LAB_c067a058;
    }
    pcVar3 = *(code **)(*(int *)(iVar5 + 0x20) + 8);
    iVar2 = (*pcVar3)(iVar5,0x800,cVar1,pcVar3,param_4);
    if (iVar2 == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = 4;
    }
    *param_1 = iVar4;
  }
LAB_c067a06e:
  (**(code **)(iVar5 + 0x1a4))(iVar5);
  release_sock(iVar5);
  return iVar2;
}
