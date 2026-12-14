// 功能：实现 TCP 套接字的 poll 回调：根据状态、错误、接收队列、发送空间与连接关闭进度返回 EPOLLIN/OUT/HUP/RDHUP 等事件掩码。
// 名称：tcp_poll
// 地址：0xc065bad8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint tcp_poll(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint uVar7;

  iVar6 = *(int *)(param_2 + 0x14);
  if ((param_3 != (undefined4 *)0x0) &&
     (*(int *)(iVar6 + 0xb4) != 0 && (code *)*param_3 != (code *)0x0)) {
    (*(code *)*param_3)();
  }
  cVar1 = *(char *)(iVar6 + 0x12);
  if (cVar1 == '\n') {
    if (*(int *)(iVar6 + 0x270) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x41;
    }
    return uVar2;
  }
  uVar2 = (uint)*(byte *)(iVar6 + 0x17e);
  if (cVar1 == '\a' || uVar2 == 3) {
    uVar7 = 0x10;
  }
  else {
    uVar7 = 0;
  }
  if ((int)(uVar2 << 0x1f) < 0) {
    uVar7 = uVar7 | 0x2041;
  }
  if ((cVar1 == '\x02') || ((cVar1 == '\x03' && (*(int *)(iVar6 + 0x588) == 0)))) goto LAB_c065bbda;
  uVar4 = *(uint *)(iVar6 + 0x114);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  if (((*(int *)(iVar6 + 0x550) == *(int *)(iVar6 + 0x37c)) && (-1 < *(int *)(iVar6 + 0x50) << 0x1d)
      ) && (*(short *)(iVar6 + 0x448) != 0)) {
    uVar4 = uVar4 + 1;
  }
  if (uVar4 <= (uint)(*(int *)(iVar6 + 0x378) - *(int *)(iVar6 + 0x37c))) {
    uVar7 = uVar7 | 0x41;
  }
  if (((int)(uVar2 << 0x1e) < 0) ||
     ((iVar3 = *(int *)(iVar6 + 0xe4),
      iVar3 < *(int *)(iVar6 + 0xd0) && iVar3 >> 1 <= *(int *)(iVar6 + 0xd0) - iVar3 &&
      ((pcVar5 = *(code **)(*(int *)(iVar6 + 0x20) + 0x54), pcVar5 == (code *)0x0 ||
       (iVar3 = (*pcVar5)(iVar6), iVar3 != 0)))))) {
LAB_c065bbca:
    uVar7 = uVar7 | 0x104;
  }
  else {
    if (*(int *)(iVar6 + 0x50) << 0xe < 0) {
      disableIRQinterrupts();
      *(uint *)(*(int *)(iVar6 + 0xb4) + 0xc) = *(uint *)(*(int *)(iVar6 + 0xb4) + 0xc) | 1;
    }
    disableIRQinterrupts();
    *(uint *)(*(int *)(iVar6 + 0x184) + 8) = *(uint *)(*(int *)(iVar6 + 0x184) + 8) | 4;
    iVar3 = *(int *)(iVar6 + 0xe4);
    if ((iVar3 < *(int *)(iVar6 + 0xd0) && iVar3 >> 1 <= *(int *)(iVar6 + 0xd0) - iVar3) &&
       ((pcVar5 = *(code **)(*(int *)(iVar6 + 0x20) + 0x54), pcVar5 == (code *)0x0 ||
        (iVar3 = (*pcVar5)(iVar6), iVar3 != 0)))) goto LAB_c065bbca;
  }
  if ((int)((uint)*(ushort *)(iVar6 + 0x448) << 0x17) < 0) {
    uVar7 = uVar7 | 2;
  }
LAB_c065bbda:
  if ((*(int *)(iVar6 + 300) == 0) && (*(int *)(iVar6 + 0x11c) == iVar6 + 0x11c)) {
    return uVar7;
  }
  return uVar7 | 8;
}
