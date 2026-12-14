// 功能：实现 CsrBtGattAttFindByTypeValueCfmHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu、FUN_002d143c、CsrBtGattQueueRestoreHandler、CsrPmemAlloc，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAttFindByTypeValueCfmHandler
// 地址：0x2d255c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttFindByTypeValueCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  int iVar4;
  undefined1 auStack_26 [2];
  int local_24;

  iVar3 = *(int *)(param_1 + 0xc);
  local_24 = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,iVar3 + 4);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) &&
      (iVar2 = CsrBtGattValidateBtConnIdByMtu
                         (param_1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),auStack_26
                         ), iVar2 != 0)) &&
     ((*(char *)(iVar1 + 0x14) != '\x04' || (1 < (ushort)(*(short *)(iVar3 + 10) + 0x87U))))) {
    iVar4 = *(int *)(iVar1 + 0x10);
    iVar2 = FUN_002d143c(iVar1,*(short *)(iVar3 + 10),*(undefined2 *)(iVar3 + 6),
                         *(undefined2 *)(iVar3 + 8),*(undefined1 *)(iVar4 + 0xc),
                         (void *)(iVar4 + 0xd));
    if (iVar2 == 0) {
      CsrBtGattQueueRestoreHandler(param_1,iVar1);
    }
    else if (*(short *)(iVar3 + 10) == 0) {
      __dest = (void *)CsrPmemAlloc(*(undefined1 *)(iVar4 + 0xc));
      memcpy(__dest,(void *)(iVar4 + 0xd),(uint)*(byte *)(iVar4 + 0xc));
      attlib_find_by_type_value_req
                (CSR_BT_GATT_IFACEQUEUE,*(undefined2 *)(iVar3 + 4),*(short *)(iVar3 + 8) + 1,0xffff,
                 0x2800,*(undefined1 *)(iVar4 + 0xc),__dest,0);
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
