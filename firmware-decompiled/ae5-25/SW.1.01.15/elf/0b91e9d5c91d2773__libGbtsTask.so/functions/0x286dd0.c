// 功能：实现 dm_acl_close_req：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、memset、tbdaddr_copy、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_acl_close_req
// 地址：0x286dd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_acl_close_req(undefined4 param_1,undefined2 param_2,undefined1 param_3,undefined4 *param_4)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar2 = memset(__s,0,0x14);
  puVar2[8] = param_2;
  *(undefined1 *)(puVar2 + 9) = param_3;
  *puVar2 = 0x308;
  tbdaddr_copy(puVar2 + 2,param_1);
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
