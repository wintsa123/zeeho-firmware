// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028eb8、nl_dump_line、nl_dump、nl_addr2str、nl_msec2str，使用字符串 "label %s"，并访问全局量 DAT_00053aa4，根据条件分支处理。
// 名称：FUN_00029044
// 地址：0x29044
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00029044(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 auStack_98 [132];

  FUN_00028eb8();
  uVar2 = *(uint *)(param_1 + 0x20);
  if ((uVar2 & 0x620) != 0) {
    nl_dump_line(param_2,&DAT_00053aa4,uVar2,*(undefined4 *)(param_1 + 0x24));
    uVar2 = *(uint *)(param_1 + 0x20);
    uVar1 = *(undefined4 *)(param_1 + 0x24);
    if ((uVar2 & 0x20) != 0) {
      nl_dump(param_2," label %s",param_1 + 0x58,uVar1);
      uVar2 = *(uint *)(param_1 + 0x20);
      uVar1 = *(undefined4 *)(param_1 + 0x24);
    }
    if ((uVar2 & 0x200) != 0) {
      uVar1 = nl_addr2str(*(undefined4 *)(param_1 + 0x3c),auStack_98,0x80,uVar1);
      nl_dump(param_2," broadcast %s",uVar1);
      uVar2 = *(uint *)(param_1 + 0x20);
      uVar1 = *(undefined4 *)(param_1 + 0x24);
    }
    if ((uVar2 & 0x400) != 0) {
      uVar1 = nl_addr2str(*(undefined4 *)(param_1 + 0x44),auStack_98,0x80,uVar1);
      nl_dump(param_2," multicast %s",uVar1);
      uVar2 = *(uint *)(param_1 + 0x20);
    }
    if ((uVar2 & 0x800) != 0) {
      uVar1 = nl_addr2str(*(undefined4 *)(param_1 + 0x40),auStack_98,0x80);
      nl_dump(param_2," anycast %s",uVar1);
    }
    nl_dump(param_2,"\n");
    uVar2 = *(uint *)(param_1 + 0x20);
  }
  if ((uVar2 & 0x40) != 0) {
    if (*(int *)(param_1 + 0x4c) == -1) {
      pcVar3 = "forever";
    }
    else {
      pcVar3 = (char *)nl_msec2str(*(int *)(param_1 + 0x4c) * 1000,0,auStack_98,0x80);
    }
    nl_dump_line(param_2,"   valid-lifetime %s",pcVar3);
    if (*(int *)(param_1 + 0x48) == -1) {
      pcVar3 = "forever";
    }
    else {
      pcVar3 = (char *)nl_msec2str(*(int *)(param_1 + 0x48) * 1000,0,auStack_98,0x80);
    }
    nl_dump(param_2," preferred-lifetime %s\n",pcVar3);
    uVar1 = nl_msec2str(*(int *)(param_1 + 0x50) * 10,0,auStack_98,0x80);
    nl_dump_line(param_2,"   created boot-time+%s ",uVar1);
    uVar1 = nl_msec2str(*(int *)(param_1 + 0x54) * 10,0,auStack_98,0x80);
    nl_dump(param_2,"last-updated boot-time+%s\n",uVar1);
  }
  return;
}
