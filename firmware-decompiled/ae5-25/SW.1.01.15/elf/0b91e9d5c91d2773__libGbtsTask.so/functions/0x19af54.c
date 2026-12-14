// 功能：实现 CsrBtCmEirAddServiceRecord：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy、CsrPmemFree、CsrBtCmEirUpdateManufacturerDataReqSend、__stack_chk_fail，操作全局量 LAB_0019affc、LAB_0019af8e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmEirAddServiceRecord
// 地址：0x19af54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmEirAddServiceRecord(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint __n;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x108);
  if (*(int *)(iVar3 + 0x20) == 0) goto LAB_0019affc;
  __n = (uint)*(ushort *)(iVar3 + 8);
  if ((*(ushort *)(iVar3 + 8) & 0x3f) == 0) {
    uVar4 = (uint)(ushort)(*(short *)(iVar3 + 0x1c) + 6);
    if (uVar4 <= (__n & 0x3f)) goto LAB_0019af8e;
LAB_0019b01c:
    __dest = (void *)CsrPmemAlloc(((uint)((__n + uVar4 & 0x3f) != 0) + ((int)(__n + uVar4) >> 6)) *
                                  0x40);
    if (*(void **)(iVar3 + 4) != (void *)0x0) {
      memcpy(__dest,*(void **)(iVar3 + 4),__n);
      CsrPmemFree(*(undefined4 *)(iVar3 + 4));
    }
    *(void **)(iVar3 + 4) = __dest;
  }
  else {
    uVar4 = (uint)(ushort)(*(short *)(iVar3 + 0x1c) + 6);
    if ((0x40 - (__n & 0x3f) & 0xff) < uVar4) goto LAB_0019b01c;
LAB_0019af8e:
    __dest = *(void **)(iVar3 + 4);
  }
  *(char *)((int)__dest + __n) = (char)uVar4;
  uVar2 = __n + 2 & 0xffff;
  *(char *)(*(int *)(iVar3 + 4) + __n + 1) = (char)(uVar4 >> 8);
  *(char *)(*(int *)(iVar3 + 4) + uVar2) = (char)param_2;
  *(char *)(*(int *)(iVar3 + 4) + uVar2 + 1) = (char)((uint)param_2 >> 8);
  *(char *)(*(int *)(iVar3 + 4) + uVar2 + 2) = (char)((uint)param_2 >> 0x10);
  *(char *)(uVar2 + *(int *)(iVar3 + 4) + 3) = (char)((uint)param_2 >> 0x18);
  memcpy((void *)(*(int *)(iVar3 + 4) + (__n + 6 & 0xffff)),*(void **)(iVar3 + 0x20),
         (uint)*(ushort *)(iVar3 + 0x1c));
  *(short *)(iVar3 + 8) = (short)uVar4 + *(short *)(iVar3 + 8);
  CsrPmemFree(*(undefined4 *)(iVar3 + 0x20));
  *(undefined4 *)(iVar3 + 0x20) = 0;
  *(undefined2 *)(iVar3 + 0x1c) = 0;
  if (*(char *)(iVar3 + 0x24) != '\0') {
    CsrBtCmEirUpdateManufacturerDataReqSend(CSR_BT_CM_IFACEQUEUE,0,0,0);
    *(undefined1 *)(iVar3 + 0x24) = 0;
  }
LAB_0019affc:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
