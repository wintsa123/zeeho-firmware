// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump_line、nl_dump、inet_ntop、FUN_0002d80c、rtnl_link_get_name，使用字符串 "vxlan-id %u "，并访问全局量 DAT_00053470，根据条件分支处理。
// 名称：FUN_0003de7c
// 地址：0x3de7c
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_0003de7c(int param_1,undefined4 param_2)

{
  byte bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char acStack_48 [48];

  puVar5 = *(undefined4 **)(param_1 + 0x37c);
  nl_dump_line(param_2,"    vxlan-id %u\n",*puVar5);
  iVar4 = puVar5[0x14];
  if (iVar4 << 0x1e < 0) {
    nl_dump(param_2,"      group ");
    pcVar2 = inet_ntop(2,puVar5 + 1,acStack_48,0x2e);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,&DAT_00053470,(puVar5[1] & 0xff) << 8 | (uint)puVar5[1] >> 8 & 0xff);
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"%s\n",acStack_48);
      iVar4 = puVar5[0x14];
    }
LAB_0003dea6:
    if (-1 < iVar4 << 0x1d) goto LAB_0003deac;
LAB_0003e29c:
    nl_dump(param_2,"      link ");
    iVar4 = FUN_0002d80c(*(undefined4 *)(param_1 + 8),puVar5[6]);
    if ((iVar4 == 0) || (iVar4 = rtnl_link_get_name(), iVar4 == 0)) {
      nl_dump_line(param_2,"%u\n",puVar5[6]);
      iVar4 = puVar5[0x14];
      goto LAB_0003deac;
    }
    nl_dump_line(param_2,"%s\n",iVar4);
    iVar4 = puVar5[0x14];
    if (iVar4 << 0x1c < 0) goto LAB_0003e2ca;
LAB_0003deb2:
    if (iVar4 << 0x10 < 0) {
      nl_dump(param_2,"      local ");
      pcVar2 = inet_ntop(10,puVar5 + 8,acStack_48,0x2e);
      if (pcVar2 == (char *)0x0) {
        nl_dump_line(param_2,&DAT_00053470,puVar5[8],puVar5[9],puVar5[10],puVar5[0xb]);
        iVar4 = puVar5[0x14];
      }
      else {
        nl_dump_line(param_2,"%s\n",acStack_48);
        iVar4 = puVar5[0x14];
      }
    }
  }
  else {
    if (-1 < iVar4 << 0x11) goto LAB_0003dea6;
    nl_dump(param_2,"      group ");
    pcVar2 = inet_ntop(10,puVar5 + 2,acStack_48,0x2e);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,&DAT_00053470,puVar5[2],puVar5[3],puVar5[4],puVar5[5]);
      iVar4 = puVar5[0x14];
      goto LAB_0003dea6;
    }
    nl_dump_line(param_2,"%s\n",acStack_48);
    iVar4 = puVar5[0x14];
    if (iVar4 << 0x1d < 0) goto LAB_0003e29c;
LAB_0003deac:
    if (-1 < iVar4 << 0x1c) goto LAB_0003deb2;
LAB_0003e2ca:
    nl_dump(param_2,"      local ");
    pcVar2 = inet_ntop(2,puVar5 + 7,acStack_48,0x2e);
    if (pcVar2 == (char *)0x0) {
      nl_dump_line(param_2,&DAT_00053470,(puVar5[7] & 0xff) << 8 | (uint)puVar5[7] >> 8 & 0xff);
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"%s\n",acStack_48);
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0x1b < 0) {
    nl_dump(param_2,"      ttl ");
    if (*(char *)(puVar5 + 0xc) == '\0') {
      nl_dump_line(param_2,"inherit\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"%u\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0x1a < 0) {
    nl_dump(param_2,"      tos ");
    if (*(char *)((int)puVar5 + 0x31) == '\x01') {
      nl_dump_line(param_2,"inherit\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,&DAT_00053470);
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0x19 < 0) {
    nl_dump(param_2,"      learning ");
    if (*(char *)((int)puVar5 + 0x32) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0x18 < 0) {
    nl_dump(param_2,"      ageing ");
    if (puVar5[0xd] == 0) {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"%u seconds\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0x17 < 0) {
    nl_dump(param_2,"      limit ");
    if (puVar5[0xe] == 0) {
      nl_dump_line(param_2,"unlimited\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"%u\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0x16 < 0) {
    nl_dump_line(param_2,"      port range %u - %u\n",
                 *(ushort *)(puVar5 + 0xf) << 8 | *(ushort *)(puVar5 + 0xf) >> 8,
                 *(ushort *)((int)puVar5 + 0x3e) << 8 | *(ushort *)((int)puVar5 + 0x3e) >> 8);
    iVar4 = puVar5[0x14];
  }
  if (iVar4 << 0x15 < 0) {
    nl_dump(param_2,"      proxy ");
    if (*(char *)(puVar5 + 0x10) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0x14 < 0) {
    nl_dump(param_2,"      rsc ");
    if (*(char *)((int)puVar5 + 0x41) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0x13 < 0) {
    nl_dump(param_2,"      l2miss ");
    if (*(char *)((int)puVar5 + 0x42) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0x12 < 0) {
    nl_dump(param_2,"      l3miss ");
    if (*(char *)((int)puVar5 + 0x43) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0xf < 0) {
    nl_dump(param_2,"      port ");
    nl_dump_line(param_2,"%u\n",*(ushort *)(puVar5 + 0x11) << 8 | *(ushort *)(puVar5 + 0x11) >> 8);
    iVar4 = puVar5[0x14];
  }
  if (iVar4 << 0xe < 0) {
    nl_dump(param_2,"      UDP checksums ");
    if (*(char *)((int)puVar5 + 0x46) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0xd < 0) {
    nl_dump(param_2,"      udp-zero-csum6-tx ");
    if (*(char *)((int)puVar5 + 0x47) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0xc < 0) {
    nl_dump(param_2,"      udp-zero-csum6-rx ");
    if (*(char *)(puVar5 + 0x12) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 0xb < 0) {
    nl_dump(param_2,"      remcsum-tx ");
    if (*(char *)((int)puVar5 + 0x49) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 10 < 0) {
    nl_dump(param_2,"      remcsum-rx ");
    if (*(char *)((int)puVar5 + 0x4a) != '\0') {
      nl_dump_line(param_2,"enabled (%#x)\n");
      bVar1 = *(byte *)((int)puVar5 + 0x33);
      goto joined_r0x0003df18;
    }
    nl_dump_line(param_2,"disabled\n");
  }
  bVar1 = *(byte *)((int)puVar5 + 0x33);
joined_r0x0003df18:
  uVar3 = (uint)bVar1;
  if ((int)(uVar3 << 0x1f) < 0) {
    nl_dump(param_2,"      gbp\n");
    uVar3 = (uint)*(byte *)((int)puVar5 + 0x33);
  }
  if ((int)(uVar3 << 0x1d) < 0) {
    nl_dump(param_2,"      rncsum-nopartial\n");
    iVar4 = puVar5[0x14];
  }
  else {
    iVar4 = puVar5[0x14];
  }
  if (iVar4 << 9 < 0) {
    nl_dump(param_2,"      remcsum-rx ");
    if (*(char *)((int)puVar5 + 0x4b) == '\0') {
      nl_dump_line(param_2,"disabled\n");
      iVar4 = puVar5[0x14];
    }
    else {
      nl_dump_line(param_2,"enabled (%#x)\n");
      iVar4 = puVar5[0x14];
    }
  }
  if (iVar4 << 8 < 0) {
    nl_dump(param_2,"      label ");
    uVar3 = puVar5[0x13];
    nl_dump_line(param_2,"%u\n",
                 uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                 uVar3 >> 0x18);
    bVar1 = *(byte *)((int)puVar5 + 0x33);
  }
  else {
    bVar1 = *(byte *)((int)puVar5 + 0x33);
  }
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    nl_dump(param_2,"      gpe\n");
    return;
  }
  return;
}
