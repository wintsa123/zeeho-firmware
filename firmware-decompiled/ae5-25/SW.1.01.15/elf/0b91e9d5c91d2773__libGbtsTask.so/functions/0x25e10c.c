// 功能：实现 dm_sm_handle_remove_device_req：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、memset、dm_sm_remove_device、__stack_chk_fail、send_dm_sm_common，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_handle_remove_device_req
// 地址：0x25e10c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_remove_device_req(int param_1)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar2 = memset(__s,0,0x14);
  *puVar2 = 0x3c3;
  puVar2[1] = *(undefined2 *)(param_1 + 2);
  iVar3 = dm_sm_remove_device(param_1 + 4,0,3);
  if (iVar3 == 0) {
    *(undefined1 *)(puVar2 + 8) = 0x1f;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_dm_sm_common(puVar2,param_1 + 4);
  return;
}
