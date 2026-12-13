// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：CsrStrLCpy
// 地址：0x2915f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrStrLCpy(undefined1 *param_1,char *param_2,int param_3)

{
  int iVar1;
  size_t sVar2;
  uint __n;

  iVar1 = __stack_chk_guard;
  sVar2 = 0;
  if (param_1 != (undefined1 *)0x0 && (param_2 != (char *)0x0 && param_3 != 0)) {
    sVar2 = strlen(param_2);
    __n = param_3 - 1U;
    if (sVar2 <= param_3 - 1U) {
      __n = sVar2;
    }
    if (__n == 0) {
      *param_1 = 0;
    }
    else {
      memcpy(param_1,param_2,__n);
      param_1[__n] = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(sVar2);
  }
  return;
}
