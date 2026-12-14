// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 flockfile、FUN_41dbdf14、FUN_41db7a70、free、argp_state_help，使用字符串 "%s: %s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e0fda8
// 地址：0x41e0fda8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0fda8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  _IO_FILE *p_Var3;
  void *local_24 [2];

  if (param_1 == 0) {
    p_Var3 = stderr;
  }
  else {
    if (*(int *)(param_1 + 0x10) << 0x1e < 0) {
      return;
    }
    p_Var3 = *(_IO_FILE **)(param_1 + 0x2c);
  }
  if (p_Var3 == (_IO_FILE *)0x0) {
    return;
  }
  flockfile(p_Var3);
  iVar1 = FUN_41dbdf14(local_24,param_2,param_3,param_4);
  if (iVar1 < 0) {
    local_24[0] = (void *)0x0;
  }
  if (param_1 == 0) {
    uVar2 = program_invocation_short_name;
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x28);
  }
  FUN_41db7a70(p_Var3,"%s: %s\n",uVar2);
  free(local_24[0]);
  argp_state_help(param_1,p_Var3,0x104);
  funlockfile(p_Var3);
  return;
}
