// 功能：功能未能确认；可见对 regexec 的调用。
// 名称：step
// 地址：0x41e2ed48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool step(char *param_1,int param_2)

{
  int iVar1;
  regmatch_t local_18;

  iVar1 = regexec((regex_t *)(param_2 + 4U & 0xfffffffc),param_1,1,&local_18,2);
  if (iVar1 != 1) {
    loc1 = param_1 + local_18.rm_so;
    loc2 = param_1 + local_18.rm_eo;
  }
  return iVar1 != 1;
}
