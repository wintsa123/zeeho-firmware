// 功能：实现 ObexUtilReturnDigestChallengePointer：处理相关业务逻辑；调用 CsrPmemFree、CsrPmemAlloc、memset、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilReturnDigestChallengePointer
// 地址：0x15cf64
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilReturnDigestChallengePointer
               (int param_1,undefined4 *param_2,undefined2 param_3,int *param_4,undefined4 *param_5,
               undefined2 param_6)

{
  int iVar1;
  void *pvVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (param_1 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      CsrPmemFree(*param_2);
      *param_2 = 0;
    }
    if (param_4 != (int *)0x0) {
      CsrPmemFree(*param_4);
      *param_4 = 0;
    }
    pvVar2 = (void *)0x0;
    if (param_5 != (undefined4 *)0x0) {
      CsrPmemFree(*param_5);
      pvVar2 = (void *)0x0;
      *param_5 = 0;
    }
  }
  else {
    pvVar2 = (void *)CsrPmemAlloc(0x28);
    pvVar2 = memset(pvVar2,0,0x28);
    iVar3 = *param_4;
    *(undefined2 *)((int)pvVar2 + 0x20) = param_6;
    *(undefined2 *)((int)pvVar2 + 0x10) = param_3;
    *(bool *)((int)pvVar2 + 0x18) = iVar3 != 0;
    CsrPmemFree(*(undefined4 *)((int)pvVar2 + 0x24));
    *(int *)((int)pvVar2 + 0x24) = *param_4;
    *param_4 = 0;
    CsrPmemFree(*(undefined4 *)((int)pvVar2 + 0x1c));
    if (param_5 == (undefined4 *)0x0) {
      *(undefined4 *)((int)pvVar2 + 0x1c) = 0;
    }
    else {
      *(undefined4 *)((int)pvVar2 + 0x1c) = *param_5;
      *param_5 = 0;
    }
    CsrPmemFree(*(undefined4 *)((int)pvVar2 + 0x14));
    if (param_2 == (undefined4 *)0x0) {
      *(undefined4 *)((int)pvVar2 + 0x14) = 0;
    }
    else {
      *(undefined4 *)((int)pvVar2 + 0x14) = *param_2;
      *param_2 = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar2);
  }
  return;
}
