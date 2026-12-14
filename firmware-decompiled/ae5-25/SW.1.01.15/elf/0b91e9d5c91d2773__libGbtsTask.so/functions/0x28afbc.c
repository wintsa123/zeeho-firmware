// 功能：实现 dm_sm_access_req：处理相关业务逻辑；调用 CsrPmemAlloc、memset、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_access_req
// 地址：0x28afbc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_access_req(undefined2 param_1,undefined4 *param_2,undefined2 param_3,undefined2 param_4,
                     undefined1 param_5,undefined4 param_6,undefined4 *param_7)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar2 = memset(__s,0,0x1c);
  puVar2[1] = param_1;
  *puVar2 = 0x385;
  uVar3 = param_2[1];
  *(undefined4 *)(puVar2 + 6) = *param_2;
  *(undefined4 *)(puVar2 + 8) = uVar3;
  puVar2[2] = param_3;
  puVar2[3] = param_4;
  *(undefined1 *)(puVar2 + 10) = param_5;
  *(undefined4 *)(puVar2 + 0xc) = param_6;
  if (param_7 == (undefined4 *)0x0) {
    if (iVar1 == __stack_chk_guard) {
      CsrSchedMessagePut(DM_IFACEQUEUE,4);
      return;
    }
  }
  else {
    *param_7 = puVar2;
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
