// 功能：内部函数：作为内部辅助例程执行数据处理；调用 nl_dump_line、rtnl_link_inet_devconf2str、nl_dump，使用字符串 "ipv4 devconf: "，并访问全局量 DAT_00053aa0，根据条件分支处理。
// 名称：FUN_00032e30
// 地址：0x32e30
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_00032e30(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_68 [68];

  nl_dump_line(param_2,"    ipv4 devconf:\n");
  iVar4 = 0;
  nl_dump_line(param_2,&DAT_00053aa0);
  pcVar5 = (char *)(param_3 + -1);
  iVar3 = 0;
  do {
    while( true ) {
      iVar3 = iVar3 + 1;
      uVar1 = rtnl_link_inet_devconf2str(iVar3,auStack_68,0x40);
      pcVar5 = pcVar5 + 1;
      uVar2 = 0;
      if (*pcVar5 != '\0') {
        uVar2 = *(undefined4 *)(param_3 + 0x1c + iVar3 * 4);
      }
      iVar4 = iVar4 + 1;
      nl_dump_line(param_2,"%-19s %3u",uVar1,uVar2);
      if (iVar4 != 3) break;
      iVar4 = 0;
      nl_dump(param_2,"\n");
      nl_dump_line(param_2,&DAT_00053aa0);
      if (iVar3 == 0x20) goto LAB_00032ebc;
    }
    nl_dump(param_2,&DAT_00053aa4);
  } while (iVar3 != 0x20);
LAB_00032ebc:
  if (iVar4 == 0) {
    return;
  }
  nl_dump(param_2,"\n");
  return;
}
