// 功能：发送 Brsf。
// 名称：sendBrsf
// 地址：0x17cd5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendBrsf(int param_1)

{
  int iVar1;
  char *__s;
  size_t sVar2;
  void *__s_00;
  undefined4 *puVar3;
  int iVar4;
  uint __n;

  iVar1 = __stack_chk_guard;
  __s = (char *)CsrPmemAlloc(0xc);
  *__s = '\0';
  __s[1] = '\0';
  __s[2] = '\0';
  __s[3] = '\0';
  __s[4] = '\0';
  __s[5] = '\0';
  __s[6] = '\0';
  __s[7] = '\0';
  __s[8] = '\0';
  __s[9] = '\0';
  __s[10] = '\0';
  __s[0xb] = '\0';
  CsrIntToBase10(*(undefined4 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8 + 0x78),
                 __s);
  sVar2 = strlen(__s);
  __n = sVar2 + 9 & 0xffff;
  __s_00 = (void *)CsrPmemAlloc(__n);
  puVar3 = memset(__s_00,0,__n);
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = 0x422b5441;
  puVar3[1] = 0x3d465352;
  CsrStrLCat(puVar3,__s,__n,&DAT_00313f14);
  *(undefined1 *)((int)puVar3 + (__n - 1)) = 0xd;
  CsrPmemFree(__s);
  iVar4 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar4 + 0x88) == 0) {
    *(undefined4 *)(iVar4 + 0x88) = 3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,__n,puVar3);
  return;
}
