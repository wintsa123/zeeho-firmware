// 功能：功能未能确认；可见对 flockfile、strerror_r 的调用。
// 名称：FUN_41e0eeec
// 地址：0x41e0eeec
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0eeec(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  _IO_FILE *__stream;
  void *local_e8 [51];

  __stream = stderr;
  if (param_1 == 0) {
    if (stderr == (_IO_FILE *)0x0) {
      return;
    }
    flockfile(stderr);
    uVar2 = program_invocation_short_name;
  }
  else {
    if (*(int *)(param_1 + 0x10) << 0x1e < 0) {
      return;
    }
    __stream = *(_IO_FILE **)(param_1 + 0x2c);
    if (__stream == (_IO_FILE *)0x0) {
      return;
    }
    flockfile(__stream);
    uVar2 = *(undefined4 *)(param_1 + 0x28);
  }
  FUN_41db7a70(__stream,"%s",uVar2);
  if (param_4 != 0) {
    iVar1 = FUN_41dbdf14(local_e8,param_4,param_5,param_6);
    if (iVar1 < 0) {
      local_e8[0] = (void *)0x0;
    }
    FUN_41db7a70(__stream,": %s");
    free(local_e8[0]);
  }
  if (param_3 != 0) {
    pcVar3 = strerror_r(param_3,(char *)local_e8,200);
    FUN_41db7a70(__stream,": %s",pcVar3);
  }
  if (__stream->_mode < 1) {
    pcVar3 = __stream->_IO_write_ptr;
    if (pcVar3 < __stream->_IO_write_end) {
      __stream->_IO_write_ptr = pcVar3 + 1;
      *pcVar3 = '\n';
    }
    else {
      __overflow(__stream,10);
    }
    funlockfile(__stream);
  }
  else {
    putwc_unlocked(L'\n',__stream);
    funlockfile(__stream);
  }
  if ((param_2 != 0) && ((param_1 == 0 || (-1 < *(int *)(param_1 + 0x10) << 0x1a)))) {
                    /* WARNING: Subroutine does not return */
    exit(param_2);
  }
  return;
}
