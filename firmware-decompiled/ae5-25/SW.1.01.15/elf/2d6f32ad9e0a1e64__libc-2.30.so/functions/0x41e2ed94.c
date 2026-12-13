// 功能：功能未能确认；可见对 regexec 的调用。
// 名称：advance
// 地址：0x41e2ed94
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 advance(char *param_1,int param_2)

{
  int iVar1;
  regmatch_t local_10;

  iVar1 = regexec((regex_t *)(param_2 + 4U & 0xfffffffc),param_1,1,&local_10,2);
  if ((iVar1 == 1) || (local_10.rm_so != 0)) {
    return 0;
  }
  loc2 = param_1 + local_10.rm_eo;
  return 1;
}
