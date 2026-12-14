// 功能：实现 CsrBtUtilSdrInsertAttributeDataAtAttributeUuid：设置、写入或发送数据；调用 CsrBtUtilBllGetEntryPtrFromIndexEx、CsrBtUtilSdrGetAttributePointer、CsrPmemAlloc、memcpy、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtUtilSdrInsertAttributeDataAtAttributeUuid
// 地址：0x28d6e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrInsertAttributeDataAtAttributeUuid
               (int param_1,undefined4 param_2,undefined4 param_3,size_t param_4,void *param_5)

{
  int *piVar1;
  short *psVar2;
  undefined4 uVar3;
  void *__dest;
  uint uVar4;
  uint __n;
  ushort uVar5;
  uint uVar6;
  ushort local_34;
  short local_32;
  undefined1 auStack_30 [2];
  short local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((((param_1 == 0) ||
       (piVar1 = (int *)CsrBtUtilBllGetEntryPtrFromIndexEx(), piVar1 == (int *)0x0)) ||
      (*piVar1 == 0)) ||
     (psVar2 = (short *)CsrBtUtilSdrGetAttributePointer(param_1,param_2,param_3,&local_34),
     psVar2 == (short *)0x0)) {
    uVar3 = 0;
  }
  else {
    local_32 = *psVar2;
    uVar6 = *(ushort *)(piVar1 + 1) + param_4 & 0xffff;
    __dest = (void *)0x0;
    if (uVar6 != 0) {
      uVar5 = local_32 - 10;
      __dest = (void *)CsrPmemAlloc(uVar6);
      memcpy(__dest,(void *)*piVar1,local_34 + 0xc);
      memcpy((void *)(local_34 + 0xc + (int)__dest),param_5,param_4);
      uVar4 = (uint)local_34;
      __n = ((*(ushort *)(piVar1 + 1) - 0xc) - uVar4) - (uint)uVar5 & 0xffff;
      if (__n != 0) {
        memcpy((void *)(uVar4 + (param_4 + 0xc & 0xffff) + (int)__dest),
               (void *)(uVar4 + 0xc + (uint)uVar5 + *piVar1),__n);
      }
    }
    CsrPmemFree(*piVar1);
    *piVar1 = (int)__dest;
    psVar2 = (short *)CsrBtUtilSdrGetAttributePointer(param_1,param_2,param_3,auStack_30);
    if (psVar2 != (short *)0x0) {
      local_2e = (short)param_4 + 10;
      *psVar2 = local_2e;
    }
    CsrBtUtilSdrInsertSdrLength(param_1,param_2,uVar6);
    uVar3 = 1;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
