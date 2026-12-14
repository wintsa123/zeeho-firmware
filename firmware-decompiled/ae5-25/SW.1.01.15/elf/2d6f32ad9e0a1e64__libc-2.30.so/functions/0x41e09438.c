// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、socket、coprocessor_movefromRt、access、builtin_strncpy，使用字符串 "last_type != 0"，并访问全局量 DAT_41e63510，根据条件分支处理。
// 名称：FUN_41e09438
// 地址：0x41e09438
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41e09438(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *__src;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  char local_40 [28];

  if (DAT_41e63510 != 0) {
    if (DAT_41e63514 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("last_type != 0","../sysdeps/unix/sysv/linux/opensock.c",0x3f,"__opensock");
    }
    iVar1 = socket(DAT_41e63510,DAT_41e63514 | 0x80000,0);
    if ((iVar1 != -1) ||
       (iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0),
       *(int *)((undefined *)0x8 + iVar3) != 0x61)) {
      return iVar1;
    }
    DAT_41e63510 = 0;
    DAT_41e63514 = 0;
  }
  iVar1 = access("/proc/net",4);
  __src = "net/unix";
  builtin_strncpy(local_40,"/proc/",7);
  do {
    if ((iVar1 == -1) || (*__src == '\0')) {
LAB_41e094b0:
      iVar3 = *(int *)(__src + -4);
      if (iVar3 == 9 || iVar3 == 6) {
        iVar2 = 0x80005;
        uVar4 = 5;
      }
      else {
        iVar2 = 0x80002;
        uVar4 = 2;
      }
      iVar2 = socket(iVar3,iVar2,0);
      if (iVar2 != -1) {
        DAT_41e63510 = iVar3;
        DAT_41e63514 = uVar4;
        return iVar2;
      }
    }
    else {
      strcpy(local_40 + 6,__src);
      iVar3 = access(local_40,4);
      if (iVar3 != -1) goto LAB_41e094b0;
    }
    __src = __src + 0x14;
    if (__src == "\x10") {
      iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      *(undefined4 *)((undefined *)0x8 + iVar1) = 2;
      return -1;
    }
  } while( true );
}
