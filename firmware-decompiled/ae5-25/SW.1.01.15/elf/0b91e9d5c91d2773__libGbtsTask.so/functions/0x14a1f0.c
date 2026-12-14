// 功能：实现 CsrBtHidhSdpDescriptorList：处理相关业务逻辑；调用 CsrPmemFree、CsrPmemAlloc、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhSdpDescriptorList
// 地址：0x14a1f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhSdpDescriptorList(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  bool bVar4;

  iVar2 = __stack_chk_guard;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x6c));
  __dest = (void *)CsrPmemAlloc(*(ushort *)(param_3 + 8) - 3);
  uVar1 = *(ushort *)(param_3 + 8);
  iVar3 = *(int *)(param_3 + 4);
  *(void **)(param_1 + 0x6c) = __dest;
  memcpy(__dest,(void *)(iVar3 + 3),uVar1 - 3);
  bVar4 = iVar2 != __stack_chk_guard;
  *(short *)(param_1 + 0x68) = *(short *)(param_3 + 8) + -3;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
