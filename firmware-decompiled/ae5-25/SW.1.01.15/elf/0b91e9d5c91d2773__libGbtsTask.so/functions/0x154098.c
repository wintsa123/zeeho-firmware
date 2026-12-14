// 功能：实现 CsrBtObexUtilAddApplicationParametersHeaderField：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy、CsrPmemFree、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtObexUtilAddApplicationParametersHeaderField
// 地址：0x154098
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexUtilAddApplicationParametersHeaderField
               (int *param_1,size_t param_2,undefined1 param_3,size_t param_4,void *param_5)

{
  int iVar1;
  void *__dest;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  void *__src;

  iVar1 = __stack_chk_guard;
  __src = (void *)*param_1;
  if (__src == (void *)0x0) {
    uVar4 = param_4 + 5;
    param_2 = 3;
    puVar2 = (undefined1 *)CsrPmemAlloc(uVar4);
    *param_1 = (int)puVar2;
    *puVar2 = 0x4c;
    iVar3 = 4;
  }
  else {
    uVar4 = param_2 + 2 + param_4 & 0xffff;
    __dest = (void *)CsrPmemAlloc(uVar4);
    *param_1 = (int)__dest;
    memcpy(__dest,__src,param_2);
    CsrPmemFree(__src);
    iVar3 = param_2 + 1;
  }
  *(char *)(*param_1 + 1) = (char)(uVar4 >> 8);
  *(char *)(*param_1 + 2) = (char)uVar4;
  *(undefined1 *)(*param_1 + param_2) = param_3;
  *(char *)(*param_1 + iVar3) = (char)param_4;
  if (param_4 != 0) {
    memcpy((void *)(*param_1 + param_2 + 2),param_5,param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
