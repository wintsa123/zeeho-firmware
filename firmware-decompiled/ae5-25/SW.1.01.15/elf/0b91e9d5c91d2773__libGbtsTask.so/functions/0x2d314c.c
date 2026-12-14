// 功能：实现 CsrBtGattAttReadMultiCfmHandler：查询、读取或获取所需数据；调用 CsrCmnListSearch、CsrBtGattCheckSecurity、CsrBtGattValidateBtConnIdByMtu、CsrBtGattReadMultiCfmSend、CsrBtGattQueueRestoreHandler，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattAttReadMultiCfmHandler
// 地址：0x2d314c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattAttReadMultiCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_26 [2];
  int local_24;

  iVar4 = *(int *)(param_1 + 0xc);
  local_24 = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x10,CsrBtGattQueueFindCid,iVar4 + 4);
  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x10) != 0)) &&
      (iVar2 = CsrBtGattCheckSecurity(param_1,*(undefined2 *)(iVar4 + 6),iVar1), iVar2 == 0)) &&
     (iVar2 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),auStack_26)
     , iVar2 != 0)) {
    if (*(char *)(iVar1 + 0x14) != '\x04') {
      if (*(short *)(iVar4 + 6) == 0) {
        uVar3 = 0x2e;
      }
      else {
        uVar3 = 0x2d;
      }
      uVar5 = 0;
      if (*(short *)(*(int *)(iVar1 + 0x10) + 0xc) != 0) {
        uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0x10);
      }
      CsrBtGattReadMultiCfmSend
                (*(undefined4 *)(iVar1 + 0xc),*(short *)(iVar4 + 6),uVar3,*(undefined4 *)(iVar1 + 8)
                 ,*(undefined2 *)(iVar4 + 8),*(undefined4 *)(iVar4 + 0xc),uVar5);
      *(undefined4 *)(iVar4 + 0xc) = 0;
    }
    CsrBtGattQueueRestoreHandler(param_1,iVar1);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
