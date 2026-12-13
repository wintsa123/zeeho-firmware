// 功能：追加 String。
// 名称：appendString
// 地址：0x17e40c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void appendString(undefined4 *param_1,ushort *param_2,undefined4 *param_3)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  void *pvVar4;
  uint __n;
  uint __n_00;
  void *__src;

  iVar1 = __stack_chk_guard;
  __n_00 = (uint)*param_2;
  __src = (void *)*param_1;
  sVar2 = strlen((char *)*param_3);
  uVar3 = sVar2 + __n_00 + 1;
  __n = uVar3 & 0xffff;
  pvVar4 = (void *)CsrPmemAlloc(__n);
  pvVar4 = memset(pvVar4,0,__n);
  memcpy(pvVar4,__src,__n_00);
  *(undefined1 *)((int)pvVar4 + __n_00) = 0;
  CsrStrLCat(pvVar4,*param_3,__n);
  *param_1 = pvVar4;
  *param_2 = (ushort)uVar3;
  CsrPmemFree(__src);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(*param_3);
  return;
}
