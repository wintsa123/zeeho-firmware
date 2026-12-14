// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump、FUN_0002d80c、rtnl_link_get_name、nl_dump_line、inet_ntop，使用字符串 "link"，并访问全局量 DAT_00053470，根据条件分支处理。
// 名称：FUN_00036990
// 地址：0x36990
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00036990(int param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  char acStack_20 [16];

  puVar3 = *(undefined4 **)(param_1 + 0x37c);
  iVar2 = puVar3[5];
  if (iVar2 << 0x1f < 0) {
    nl_dump(param_2,"      link ");
    iVar2 = FUN_0002d80c(*(undefined4 *)(param_1 + 8),*puVar3);
    if ((iVar2 == 0) || (iVar2 = rtnl_link_get_name(), iVar2 == 0)) {
      nl_dump_line(param_2,"%u\n",*puVar3);
      iVar2 = puVar3[5];
    }
    else {
      nl_dump_line(param_2,"%s\n",iVar2);
      iVar2 = puVar3[5];
    }
  }
  if (iVar2 << 0x1e < 0) {
    nl_dump(param_2,"      ikey   ");
    nl_dump_line(param_2,"%x\n",puVar3[1]);
    iVar2 = puVar3[5];
  }
  if (iVar2 << 0x1d < 0) {
    nl_dump(param_2,"      okey ");
    nl_dump_line(param_2,"%x\n",puVar3[2]);
    iVar2 = puVar3[5];
  }
  if (iVar2 << 0x1c < 0) {
    nl_dump(param_2,"      local ");
    pcVar1 = inet_ntop(2,puVar3 + 3,acStack_20,0x10);
    if (pcVar1 == (char *)0x0) {
      nl_dump_line(param_2,&DAT_00053470,(puVar3[3] & 0xff) << 8 | (uint)puVar3[3] >> 8 & 0xff);
      iVar2 = puVar3[5];
    }
    else {
      nl_dump_line(param_2,"%s\n",acStack_20);
      iVar2 = puVar3[5];
    }
  }
  if (iVar2 << 0x1b < 0) {
    nl_dump(param_2,"      remote ");
    pcVar1 = inet_ntop(2,puVar3 + 4,acStack_20,0x10);
    if (pcVar1 != (char *)0x0) {
      nl_dump_line(param_2,"%s\n",acStack_20);
      return;
    }
    nl_dump_line(param_2,&DAT_00053470,(puVar3[4] & 0xff) << 8 | (uint)puVar3[4] >> 8 & 0xff);
  }
  return;
}
