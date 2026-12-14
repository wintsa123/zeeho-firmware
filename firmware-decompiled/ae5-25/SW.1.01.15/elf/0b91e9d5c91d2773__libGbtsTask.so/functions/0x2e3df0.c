// 功能：实现 CsrBtGattPrepareInstCleanUp：清理、释放相关资源或注销对象；调用 CsrBtGattAccessIndGetParams、CsrBtGattDbAccessCompleteIndSend、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattPrepareInstCleanUp
// 地址：0x2e3df0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattPrepareInstCleanUp(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 auStack_32 [2];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*(short *)(param_2 + 1) == *(short *)(param_1 + 8)) {
    if (*(char *)(param_1 + 0x10) == '\x01' || *(char *)(param_1 + 0x10) == '\x06') {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      iVar2 = CsrBtGattAccessIndGetParams
                        (*param_2,*(short *)(param_2 + 1),*(undefined2 *)(param_1 + 10),&local_2c,
                         &local_30,auStack_32,&local_28);
      if (iVar2 != 0) {
        CsrBtGattDbAccessCompleteIndSend
                  (*(undefined4 *)(iVar2 + 8),local_2c,local_30,local_28,local_24,local_20,
                   *(undefined2 *)(param_1 + 10),*(undefined1 *)((int)param_2 + 6));
      }
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}
