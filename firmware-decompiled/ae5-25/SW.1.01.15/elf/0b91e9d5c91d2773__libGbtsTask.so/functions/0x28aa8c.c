// 功能：实现 dm_write_cached_page_mode_req：设置、写入或发送数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_write_cached_page_mode_req
// 地址：0x28aa8c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_write_cached_page_mode_req
               (undefined4 *param_1,undefined1 param_2,undefined1 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
  *puVar2 = 0x302;
  uVar3 = param_1[1];
  *(undefined4 *)(puVar2 + 2) = *param_1;
  *(undefined4 *)(puVar2 + 4) = uVar3;
  *(undefined1 *)(puVar2 + 6) = param_2;
  *(undefined1 *)((int)puVar2 + 0xd) = param_3;
  if (param_4 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_4 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
