// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrCmnListSearch、CsrBtGattValidateBtConnIdByMtu、CsrCmnListElementRemove、CsrBtGattQueueRestoreHandler、__stack_chk_fail，操作全局量 LAB_002d621c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_002d619c
// 地址：0x2d619c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002d619c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  iVar4 = param_1 + 0x10;
  local_2c = __stack_chk_guard;
  iVar1 = CsrCmnListSearch(param_1 + 0x40,CsrBtGattFindBredrQueuedConnInstFromAddress,param_2 + 0xc)
  ;
  local_30 = *(undefined4 *)(param_2 + 0x24);
  local_34 = 0x20000;
  iVar2 = CsrCmnListSearch(iVar4,CsrBtGattQueueInstFindBtConnGattId,&local_34);
  if (iVar1 != 0) {
    local_34 = 0x20000;
    local_30 = *(undefined4 *)(iVar1 + 0x24);
    iVar1 = CsrCmnListSearch(iVar4,CsrBtGattQueueInstFindBtConnGattId,&local_34);
    if ((((iVar1 != 0) && (*(short **)(iVar1 + 0x10) != (short *)0x0)) &&
        (*(int *)(iVar1 + 0x20) != 0)) && (**(short **)(iVar1 + 0x10) == 0x17)) {
      uVar3 = CsrBtGattValidateBtConnIdByMtu
                        (param_1,*(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),
                         iVar1 + 0x2e);
      if (iVar2 != 0) {
        CsrCmnListElementRemove(iVar4,iVar2);
      }
      *(undefined1 *)(iVar1 + 0x14) = 2;
      (**(code **)(iVar1 + 0x20))(param_1,iVar1,uVar3);
      goto LAB_002d621c;
    }
  }
  CsrBtGattQueueRestoreHandler(param_1,iVar2);
LAB_002d621c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
