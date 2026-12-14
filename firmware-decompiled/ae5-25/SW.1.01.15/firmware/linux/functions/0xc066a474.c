// 功能：零窗口探测定时处理：调用 tcp_write_wakeup 尝试发送探测，按返回结果维护探测计数并按指数退避计算下次时间，上限受 max probe 约束，重设写定时器。
// 名称：tcp_send_probe0
// 地址：0xc066a474
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc066a4ce) */
/* WARNING: Removing unreachable block (ram,0xc066a4da) */

void tcp_send_probe0(int param_1)

{
  int iVar1;
  sbyte sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;

  iVar1 = tcp_write_wakeup(param_1,0x72);
  if ((*(int *)(param_1 + 0x438) != 0) || (*(int *)(param_1 + 0x194) == 0)) {
    *(undefined1 *)(param_1 + 0x2d9) = 0;
    *(undefined1 *)(param_1 + 0x2d7) = 0;
    return;
  }
  if (iVar1 < 1) {
    sVar2 = *(sbyte *)(param_1 + 0x2d7);
    uVar5 = 12000;
    *(char *)(param_1 + 0x2d9) = *(char *)(param_1 + 0x2d9) + '\x01';
  }
  else {
    uVar5 = 0x32;
    sVar2 = *(sbyte *)(param_1 + 0x2d7);
    if (*(char *)(param_1 + 0x2d9) == '\0') {
      *(undefined1 *)(param_1 + 0x2d9) = 1;
    }
  }
  uVar4 = *(uint *)(param_1 + 0x2c0);
  if (uVar4 < 0x14) {
    uVar4 = 0x14;
  }
  iVar1 = uVar4 << (uint)(byte)(sVar2 - 0x20);
  uVar3 = uVar4 >> (uint)(byte)(0x20 - sVar2);
  bVar6 = iVar1 == 0 && uVar3 == 0;
  if (iVar1 == 0 && uVar3 == 0) {
    bVar6 = uVar4 << sVar2 <= uVar5;
  }
  *(undefined1 *)(param_1 + 0x2d6) = 3;
  uVar4 = uVar4 << sVar2;
  if (!bVar6) {
    uVar4 = uVar5;
  }
  *(uint *)(param_1 + 0x28c) = uVar4 - 30000;
  sk_reset_timer(param_1,param_1 + 0x290);
  return;
}
