// 功能：实现 sm_privacy_set_random_address：设置、写入或发送数据；调用 CsrPmemAlloc、tbdaddr_copy_to_bd_addr、dm_own_addrt_add_random_addrt、__stack_chk_fail、send_to_hci，根据条件分支处理，读写参数对象字段。
// 名称：sm_privacy_set_random_address
// 地址：0x26b704
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_privacy_set_random_address(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)((int)puVar2 + 3) = 0;
  *(undefined1 *)(puVar2 + 2) = 0;
  *(undefined1 *)((int)puVar2 + 5) = 0;
  *(undefined1 *)(puVar2 + 3) = 0;
  *(undefined1 *)((int)puVar2 + 7) = 0;
  *(undefined1 *)(puVar2 + 4) = 0;
  *(undefined1 *)((int)puVar2 + 9) = 0;
  *(undefined1 *)(puVar2 + 5) = 0;
  *(undefined1 *)((int)puVar2 + 0xb) = 0;
  *puVar2 = 0x2005;
  *(undefined1 *)(puVar2 + 1) = param_2;
  tbdaddr_copy_to_bd_addr(puVar2 + 2,param_1);
  dm_own_addrt_add_random_addrt(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  send_to_hci(puVar2);
  return;
}
