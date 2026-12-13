// 功能：发送 CindSupport。
// 名称：sendCindSupport
// 地址：0x17d058
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sendCindSupport(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(0xb);
  *puVar2 = 0x432b5441;
  puVar2[1] = 0x3d444e49;
  *(undefined2 *)(puVar2 + 2) = 0xd3f;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10);
  return;
}
