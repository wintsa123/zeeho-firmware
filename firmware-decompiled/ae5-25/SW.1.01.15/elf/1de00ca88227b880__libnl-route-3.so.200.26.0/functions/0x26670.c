// 功能：实现 _INIT_9：初始化、分配或创建对象并建立所需关联；调用 rtnl_tc_read_classid_file、__errno_location、nl_geterror、fprintf，使用字符串 "DBG<1>%20s:%-4u %s: Failed to read classid fi…"，并访问全局量 DAT_00072bbc，根据条件分支处理。
// 名称：_INIT_9
// 地址：0x26670
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void _INIT_9(void)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *param5;
  undefined4 *puVar3;
  int iVar4;

  puVar3 = &DAT_00072bbc;
  do {
    *puVar3 = puVar3;
    puVar3[1] = puVar3;
    puVar3 = puVar3 + 2;
  } while (puVar3 != &DAT_000733bc);
  iVar1 = rtnl_tc_read_classid_file();
  if ((iVar1 < 0) && (0 < nl_debug)) {
    piVar2 = __errno_location();
    param0 = stderr;
    iVar4 = *piVar2;
    param5 = (char *)nl_geterror(iVar1);
    fprintf(param0,"DBG<1>%20s:%-4u %s: Failed to read classid file: %s\n","lib/route/classid.c",
            0x1bd,"classid_init",param5);
    *piVar2 = iVar4;
  }
  return;
}
