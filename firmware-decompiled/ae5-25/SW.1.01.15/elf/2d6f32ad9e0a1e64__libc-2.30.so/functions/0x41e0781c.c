// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41db79c4、coprocessor_movefromRt、fputws_unlocked、FUN_41e077f4、FUN_41db7a70，使用字符串 "out of memory "，根据条件分支处理。
// 名称：FUN_41e0781c
// 地址：0x41e0781c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0781c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = FUN_41db79c4(stderr,param_3,param_4,param_5,param_4);
  if (((iVar1 < 0) &&
      (iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
      *(int *)((undefined *)0x8 + iVar1) == 0xc)) && (0 < stderr->_mode)) {
    fputws_unlocked(L"out of memory\n",stderr);
  }
  error_message_count = error_message_count + 1;
  if (param_2 != 0) {
    FUN_41e077f4(param_2);
  }
  FUN_41db7a70(0,"\n");
  fflush(stderr);
  if (param_1 != 0) {
                    /* WARNING: Subroutine does not return */
    exit(param_1);
  }
  return;
}
