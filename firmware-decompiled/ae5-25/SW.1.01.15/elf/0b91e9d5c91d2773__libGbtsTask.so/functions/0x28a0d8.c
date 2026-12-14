// 功能：实现 dm_sm_unregister_outgoing_req：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、tbdaddr_copy_from_public_bd_addr、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_unregister_outgoing_req
// 地址：0x28a0d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_unregister_outgoing_req
               (undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined2 param_4,
               undefined2 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x18);
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  *puVar2 = 900;
  tbdaddr_copy_from_public_bd_addr(puVar2 + 6,param_3);
  puVar2[4] = param_4;
  puVar2[5] = param_5;
  if (param_6 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar2);
      return;
    }
  }
  else {
    *param_6 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
