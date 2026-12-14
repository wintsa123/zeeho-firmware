// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、backtrace、backtrace_symbols，使用字符串 "print trace linux "，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00036cb8
// 地址：0x36cb8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00036cb8(void)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  int iVar3;
  undefined1 auStack_60 [60];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,&DAT_00088cf8,"print trace linux\n");
  }
  iVar1 = backtrace(auStack_60,0xf);
  __ptr = (void *)backtrace_symbols(auStack_60,iVar1);
  if (__ptr == (void *)0x0) {
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_00088cf8,"backtrace symbols\n");
    }
  }
  else {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_00088cf8,"obtained %d stack frames\n",iVar1);
    }
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        while ((iVar3 = FUN_0001e62c(), iVar3 != 0 && (iVar3 = get_log_level(), 0 < iVar3))) {
          iVar3 = iVar2 * 4;
          iVar2 = iVar2 + 1;
          __android_log_print(6,&DAT_00088cf8,"%s\n",*(undefined4 *)((int)__ptr + iVar3));
          if (iVar2 == iVar1) goto LAB_00036d36;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != iVar1);
    }
LAB_00036d36:
    free(__ptr);
    iVar1 = FUN_0001e62c();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_00088cf8,"print_trace over\n");
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
