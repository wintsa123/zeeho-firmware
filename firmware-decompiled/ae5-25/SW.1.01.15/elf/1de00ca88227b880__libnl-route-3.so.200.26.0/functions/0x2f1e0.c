// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002ef6c、nl_dump_line、nl_cancel_down_bytes、builtin_strncpy、FUN_0002d154，使用字符串 "Stats: bytes packets errors drop…"，并访问全局量 LAB_0002c86c_1，根据条件分支处理。
// 名称：FUN_0002f1e0
// 地址：0x2f1e0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0002f1e0(int param_1,undefined4 param_2)

{
  double dVar1;
  code *pcVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *local_6c;
  char local_68 [9];
  undefined1 local_5f;
  undefined2 uStack_5e;
  char acStack_5c [56];

  FUN_0002ef6c();
  nl_dump_line(param_2,
               "    Stats:    bytes    packets     errors    dropped   fifo-err compressed\n");
  dVar1 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),
                             &local_6c);
  builtin_strncpy(local_68,"     RX ",8);
  builtin_strncpy(acStack_5c,"f %s %10llu %10llu %10llu %10llu %10llu\n",0x29);
  if (*local_6c == 'B') {
    uVar3 = 0x39;
  }
  else {
    uVar3 = 0x37;
  }
  stack0xffffffa0 = CONCAT11(uVar3,0x25);
  stack0xffffffa0 = CONCAT22(0x322e,stack0xffffffa0);
  nl_dump_line(param_2,local_68,SUB84((double)(float)dVar1,0),
               (int)((ulonglong)(double)(float)dVar1 >> 0x20),local_6c);
  dVar1 = (double)nl_cancel_down_bytes
                            (*(undefined4 *)(param_1 + 200),*(undefined4 *)(param_1 + 0xcc),
                             &local_6c);
  uVar4 = *(undefined4 *)(param_1 + 0xf8);
  uVar5 = *(undefined4 *)(param_1 + 0xfc);
  builtin_strncpy(local_68,"     TX ",8);
  builtin_strncpy(acStack_5c,"f %s %10llu %10llu %10llu %10llu %10llu\n",0x29);
  if (*local_6c == 'B') {
    uVar3 = 0x39;
  }
  else {
    uVar3 = 0x37;
  }
  stack0xffffffa0 = CONCAT11(uVar3,0x25);
  stack0xffffffa0 = CONCAT22(0x322e,stack0xffffffa0);
  nl_dump_line(param_2,local_68,SUB84((double)(float)dVar1,0),
               (int)((ulonglong)(double)(float)dVar1 >> 0x20),local_6c);
  nl_dump_line(param_2,
               "    Errors:  length       over        crc      frame     missed  multicast\n");
  nl_dump_line(param_2,"     RX  %10llu %10llu %10llu %10llu %10llu %10llu\n",
               *(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x114),
               *(undefined4 *)(param_1 + 0x118),*(undefined4 *)(param_1 + 0x11c),
               *(undefined4 *)(param_1 + 0x120),*(undefined4 *)(param_1 + 0x124),
               *(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 300),
               *(undefined8 *)(param_1 + 0x130),*(undefined4 *)(param_1 + 0x160),
               *(undefined4 *)(param_1 + 0x164),uVar4,uVar5);
  nl_dump_line(param_2,"            aborted    carrier  heartbeat     window  collision\n");
  nl_dump_line(param_2,"     TX  %10llu %10llu %10llu %10llu %10llu\n",
               *(undefined4 *)(param_1 + 0x138),*(undefined4 *)(param_1 + 0x13c),
               *(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_1 + 0x144),
               *(undefined4 *)(param_1 + 0x148),*(undefined4 *)(param_1 + 0x14c),
               *(undefined4 *)(param_1 + 0x150),*(undefined4 *)(param_1 + 0x154),
               *(undefined8 *)(param_1 + 0x158));
  if ((*(int *)(param_1 + 0x2c4) != 0) &&
     (pcVar2 = *(code **)(*(int *)(param_1 + 0x2c4) + 0x18), pcVar2 != (code *)0x0)) {
    (*pcVar2)(param_1,param_2);
  }
  FUN_0002d154(param_1,&LAB_0002c86c_1,param_2);
  if ((*(uint *)(param_1 + 0x24) & 2) == 0) {
    return;
  }
  FUN_0003aef8(param_1,param_2);
  return;
}
