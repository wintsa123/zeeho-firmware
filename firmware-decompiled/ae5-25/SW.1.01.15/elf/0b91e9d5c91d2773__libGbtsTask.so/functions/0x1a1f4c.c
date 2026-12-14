// 功能：实现 CsrBtCmScDmPinRequestRes：处理相关业务逻辑；调用 CsrPmemAlloc、memset、memcpy、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmScDmPinRequestRes
// 地址：0x1a1f4c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmScDmPinRequestRes(undefined4 param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  if (0xf < param_3) {
    param_3 = 0x10;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x20,param_2,&__DT_PLTGOT);
  *puVar3 = 0x207;
  *(undefined4 *)(puVar3 + 2) = param_1;
  *(undefined4 *)(puVar3 + 4) = param_2;
  memset((void *)((int)puVar3 + 0xd),0,0x10);
  memcpy((void *)((int)puVar3 + 0xd),param_4,param_3);
  iVar2 = __stack_chk_guard;
  *(char *)(puVar3 + 6) = (char)param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream(puVar3);
  return;
}
