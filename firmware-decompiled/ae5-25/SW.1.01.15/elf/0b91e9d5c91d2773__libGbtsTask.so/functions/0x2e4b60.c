// 功能：实现 CsrBtGattConnInstUpdateRemoteName：设置、写入或发送数据；调用 CsrPmemFree、CsrPmemAlloc、__stack_chk_fail、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnInstUpdateRemoteName
// 地址：0x2e4b60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnInstUpdateRemoteName(int param_1,short *param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  void *__src;

  iVar2 = __stack_chk_guard;
  if ((*(short *)(param_1 + 0x44) != *param_2) || (*(short *)(param_1 + 8) != 1)) {
    return;
  }
  CsrPmemFree(*(undefined4 *)(param_1 + 0x40));
  __dest = (void *)CsrPmemAlloc(param_2[1]);
  iVar3 = __stack_chk_guard;
  uVar1 = param_2[1];
  *(void **)(param_1 + 0x40) = __dest;
  __src = *(void **)(param_2 + 2);
  *(ushort *)(param_1 + 0x3e) = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  memcpy(__dest,__src,(uint)uVar1);
  return;
}
