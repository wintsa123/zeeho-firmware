// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump_line、nl_dump、inet_ntop、enabled，使用字符串 "geneve-id %u "，并访问全局量 DAT_00053470，根据条件分支处理。
// 名称：FUN_00031da0
// 地址：0x31da0
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_00031da0(int param_1,undefined4 param_2)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char acStack_48 [52];

  puVar5 = *(undefined4 **)(param_1 + 0x37c);
  nl_dump_line(param_2,"    geneve-id %u\n",*puVar5);
  iVar4 = puVar5[10];
  if (iVar4 << 0x1e < 0) {
    nl_dump(param_2,"     remote ");
    pcVar2 = inet_ntop(2,puVar5 + 1,acStack_48,0x2e);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,&DAT_00053470,(puVar5[1] & 0xff) << 8 | (uint)puVar5[1] >> 8 & 0xff);
      iVar4 = puVar5[10];
    }
    else {
      nl_dump_line(param_2,"%s\n",acStack_48);
      iVar4 = puVar5[10];
    }
  }
  else if (iVar4 << 0x1d < 0) {
    nl_dump(param_2,"      remote ");
    pcVar2 = inet_ntop(10,puVar5 + 2,acStack_48,0x2e);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,&DAT_00053470,puVar5[2],puVar5[3],puVar5[4],puVar5[5]);
      iVar4 = puVar5[10];
    }
    else {
      nl_dump_line(param_2,"%s\n",acStack_48);
      iVar4 = puVar5[10];
    }
  }
  if (iVar4 << 0x1c < 0) {
    nl_dump(param_2,"      ttl ");
    nl_dump_line(param_2,"%u\n",*(undefined1 *)(puVar5 + 6));
    iVar4 = puVar5[10];
  }
  if (iVar4 << 0x1b < 0) {
    nl_dump(param_2,"      tos ");
    nl_dump_line(param_2,"%u\n",*(undefined1 *)((int)puVar5 + 0x19));
    iVar4 = puVar5[10];
  }
  if (iVar4 << 0x19 < 0) {
    nl_dump(param_2,"      port ");
    nl_dump_line(param_2,"%u\n",*(ushort *)(puVar5 + 8) << 8 | *(ushort *)(puVar5 + 8) >> 8);
    iVar4 = puVar5[10];
  }
  if (iVar4 << 0x1a < 0) {
    nl_dump(param_2,"      label ");
    uVar3 = puVar5[7];
    nl_dump_line(param_2,"%u\n",
                 uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18);
    iVar4 = puVar5[10];
  }
  if (iVar4 << 0x17 < 0) {
    nl_dump(param_2,"      UDP checksum ");
    if (*(char *)((int)puVar5 + 0x23) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[10];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[10];
    }
  }
  if (iVar4 << 0x16 < 0) {
    nl_dump(param_2,"      udp-zero-csum6-tx ");
    if (*(char *)(puVar5 + 9) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[10];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[10];
    }
  }
  if (iVar4 << 0x15 < 0) {
    nl_dump(param_2,"      udp-zero-csum6-rx ");
    if (*(char *)(puVar5 + 9) != '\0') {
      nl_dump_line(param_2,"enabled (%#x)\n",*(undefined1 *)((int)puVar5 + 0x25));
      bVar1 = *(byte *)((int)puVar5 + 0x22);
      goto joined_r0x00031f00;
    }
    nl_dump_line(param_2,"disabled\n");
  }
  bVar1 = *(byte *)((int)puVar5 + 0x22);
joined_r0x00031f00:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    nl_dump(param_2,"      collect-metadata\n");
    return;
  }
  return;
}
