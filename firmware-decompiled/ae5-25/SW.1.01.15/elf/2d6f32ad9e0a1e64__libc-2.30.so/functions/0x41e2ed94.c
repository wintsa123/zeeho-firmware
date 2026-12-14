// 功能：实现 advance：处理相关业务逻辑；调用 regexec，根据条件分支处理，读写参数对象字段，返回处理结果。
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
