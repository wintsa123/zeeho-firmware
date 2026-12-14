// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _dl_addr、__libc_fatal，使用字符串 "Fatal error: glibc detected an invalid stdio …"，并访问全局量 DAT_41e645a8，根据条件分支处理。
// 名称：FUN_41dbf290
// 地址：0x41dbf290
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_41dbf290(void)

{
  int iVar1;
  int local_1c;
  undefined1 auStack_18 [20];

  if (((DAT_41e645a8 ^ __pointer_chk_guard) == 0x41dbf291) || (_DAT_41e6518c == 0)) {
    return;
  }
  iVar1 = _dl_addr(0x41dbf291,auStack_18,&local_1c,0);
  if ((iVar1 == 0) || (*(int *)(local_1c + 0x18) == 0)) {
                    /* WARNING: Subroutine does not return */
    __libc_fatal("Fatal error: glibc detected an invalid stdio handle\n");
  }
  return;
}
