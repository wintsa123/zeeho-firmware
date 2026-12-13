// 功能：功能未能确认；可见对 nl_dump、rtnl_link_get_name 的调用。
// 名称：FUN_000349e4
// 地址：0x349e4
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void FUN_000349e4(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined1 *puVar3;
  char acStack_20 [16];

  puVar3 = *(undefined1 **)(param_1 + 0x37c);
  iVar2 = *(int *)(puVar3 + 0x1c);
  if (iVar2 << 0x1f < 0) {
    nl_dump(param_2,"      link ");
    iVar2 = FUN_0002d80c(*(undefined4 *)(param_1 + 8),*(undefined4 *)(puVar3 + 0x10));
    if ((iVar2 == 0) || (iVar2 = rtnl_link_get_name(), iVar2 == 0)) {
      nl_dump_line(param_2,"%u\n",*(undefined4 *)(puVar3 + 0x10));
      iVar2 = *(int *)(puVar3 + 0x1c);
    }
    else {
      nl_dump_line(param_2,"%s\n",iVar2);
      iVar2 = *(int *)(puVar3 + 0x1c);
    }
  }
  if (iVar2 << 0x1e < 0) {
    nl_dump(param_2,"      iflags ");
    nl_dump_line(param_2,"%x\n",*(undefined2 *)(puVar3 + 4));
    iVar2 = *(int *)(puVar3 + 0x1c);
  }
  if (iVar2 << 0x1d < 0) {
    nl_dump(param_2,"      oflags ");
    nl_dump_line(param_2,"%x\n",*(undefined2 *)(puVar3 + 6));
    iVar2 = *(int *)(puVar3 + 0x1c);
  }
  if (iVar2 << 0x1c < 0) {
    nl_dump(param_2,"    ikey   ");
    nl_dump_line(param_2,"%x\n",*(undefined4 *)(puVar3 + 8));
    iVar2 = *(int *)(puVar3 + 0x1c);
  }
  if (iVar2 << 0x1b < 0) {
    nl_dump(param_2,"      okey ");
    nl_dump_line(param_2,"%x\n",*(undefined4 *)(puVar3 + 0xc));
    iVar2 = *(int *)(puVar3 + 0x1c);
  }
  if (iVar2 << 0x1a < 0) {
    nl_dump(param_2,"      local ");
    pcVar1 = inet_ntop(2,puVar3 + 0x14,acStack_20,0x10);
    if (pcVar1 == (char *)0x0) {
      nl_dump_line(param_2,&DAT_00053470,
                   (*(uint *)(puVar3 + 0x14) & 0xff) << 8 | *(uint *)(puVar3 + 0x14) >> 8 & 0xff);
      iVar2 = *(int *)(puVar3 + 0x1c);
    }
    else {
      nl_dump_line(param_2,"%s\n",acStack_20);
      iVar2 = *(int *)(puVar3 + 0x1c);
    }
  }
  if (iVar2 << 0x19 < 0) {
    nl_dump(param_2,"      remote ");
    pcVar1 = inet_ntop(2,puVar3 + 0x18,acStack_20,0x10);
    if (pcVar1 == (char *)0x0) {
      nl_dump_line(param_2,&DAT_00053470,
                   (*(uint *)(puVar3 + 0x18) & 0xff) << 8 | *(uint *)(puVar3 + 0x18) >> 8 & 0xff);
      iVar2 = *(int *)(puVar3 + 0x1c);
    }
    else {
      nl_dump_line(param_2,"%s\n",acStack_20);
      iVar2 = *(int *)(puVar3 + 0x1c);
    }
  }
  if (iVar2 << 0x18 < 0) {
    nl_dump(param_2,"      ttl ");
    nl_dump_line(param_2,"%u\n",*puVar3);
    iVar2 = *(int *)(puVar3 + 0x1c);
  }
  if (iVar2 << 0x17 < 0) {
    nl_dump(param_2,"      tos ");
    nl_dump_line(param_2,"%u\n",puVar3[1]);
    iVar2 = *(int *)(puVar3 + 0x1c);
  }
  if (iVar2 << 0x16 < 0) {
    nl_dump(param_2,"      pmtudisc ");
    nl_dump_line(param_2,"enabled (%#x)\n",puVar3[2]);
    return;
  }
  return;
}
