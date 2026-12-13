// 功能：功能未能确认；可见对 CsrPmemAlloc、__android_log_print 的调用。
// 名称：ObexUtilInitEx
// 地址：0x15cae0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilInitEx(undefined2 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
                   undefined1 param_5)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0xf0);
  puVar2 = memset(__s,0,0xf0);
  *puVar2 = param_1;
  *(undefined1 *)(puVar2 + 1) = param_3;
  *(undefined4 *)(puVar2 + 2) = param_2;
  *(undefined4 *)(puVar2 + 4) = param_4;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,0x312638,"ObexUtilInitEx",param_4);
  }
  FUN_0015a1d8(puVar2,param_5);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(puVar2);
  }
  return;
}
