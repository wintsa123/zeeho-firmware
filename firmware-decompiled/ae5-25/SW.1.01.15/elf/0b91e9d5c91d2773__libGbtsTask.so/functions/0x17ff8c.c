// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、strlen、CsrPmemAlloc，使用字符串 "sdsRegisterReqSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0017ff8c
// 地址：0x17ff8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0017ff8c(int param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  void *__dest;
  uint __n_00;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"sdsRegisterReqSend");
  }
  __n = 0;
  if (*(char **)(param_1 + 0x34) != (char *)0x0) {
    __n = strlen(*(char **)(param_1 + 0x34));
  }
  if (*(char *)(param_1 + 0x6c) == '\0') {
    __n_00 = __n + 0x33 & 0xffff;
    __dest = (void *)CsrPmemAlloc(__n_00);
    memcpy(__dest,&DAT_00314350,__n_00);
    *(undefined1 *)((int)__dest + 0x18) = *(undefined1 *)(param_1 + 0x2e);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s channeg:%d","sdsRegisterReqSend",
                          *(undefined1 *)(param_1 + 0x2e));
    }
    *(char *)((int)__dest + 0x32) = (char)__n;
    if (__n != 0) {
      memcpy((void *)((int)__dest + 0x33),*(void **)(param_1 + 0x34),__n);
    }
  }
  else {
    __n_00 = (uint)*(ushort *)(param_1 + 0x68);
    __dest = (void *)CsrPmemAlloc(__n_00);
    memcpy(__dest,*(void **)(param_1 + 100),__n_00);
    *(undefined1 *)((int)__dest + (uint)*(ushort *)(param_1 + 0x6a)) =
         *(undefined1 *)(param_1 + 0x2e);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmSdsRegisterReqExtSend(*(undefined2 *)(param_1 + 4),__dest,__n_00,0);
  return;
}
