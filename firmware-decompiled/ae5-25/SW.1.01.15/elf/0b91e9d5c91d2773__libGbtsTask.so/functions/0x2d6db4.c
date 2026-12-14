// 功能：实现 CsrBtGattConnFsmDisconnectInd：清理、释放相关资源或注销对象；调用 CsrCmnListSearch、CsrBtGattDisconnectIndSend、CsrCmnListElementRemove、CsrBtGattQueueRestoreHandler、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattConnFsmDisconnectInd
// 地址：0x2d6db4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmDisconnectInd(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *param_1;
  iVar2 = CsrCmnListSearch(iVar3 + 0x10,CsrBtGattQueueFindBtConnId,param_2 + 0x20);
  if (*(int *)(param_2 + 0x24) != 0) {
    CsrBtGattDisconnectIndSend
              (*(int *)(param_2 + 0x24),(short)param_1[1],*(undefined2 *)((int)param_1 + 6),
               *(undefined4 *)(param_2 + 0x20),param_2 + 0xc,
               (*(ushort *)(param_2 + 0x18) & 0x18) == 0);
  }
  CsrCmnListElementRemove(iVar3 + 0x40,param_2);
  if (iVar2 != 0) {
    if ((*(int *)(iVar2 + 0x10) == 0) || (*(code **)(iVar2 + 0x20) == (code *)0x0)) {
      CsrBtGattQueueRestoreHandler(iVar3,iVar2);
    }
    else {
      (**(code **)(iVar2 + 0x20))(iVar3,iVar2,0);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
