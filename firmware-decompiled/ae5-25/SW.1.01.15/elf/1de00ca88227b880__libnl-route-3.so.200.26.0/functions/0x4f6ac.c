// 功能：调用 fprintf 向文件流写入格式化内容。
// 名称：FUN_0004f6ac
// 地址：0x4f6ac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_0004f6ac(char *param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = __errno_location();
  iVar2 = *piVar1;
  fprintf(stderr,"DBG<1>%20s:%-4u %s: Error while parsing packet location file: %s\n",
          "lib/route/pktloc_syntax.y",0x1d,"pktloc_error",param_1);
  *piVar1 = iVar2;
  return;
}
