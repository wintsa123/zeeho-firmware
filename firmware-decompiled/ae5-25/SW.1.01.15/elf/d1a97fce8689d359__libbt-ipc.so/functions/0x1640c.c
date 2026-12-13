// 功能：设置 snd_acl_disconnect_by_addr。
// 名称：set_snd_acl_disconnect_by_addr
// 地址：0x1640c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* set_snd_acl_disconnect_by_addr(BTAddr_*, bool) */

void set_snd_acl_disconnect_by_addr(BTAddr_ *param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *__s2;
  undefined1 *puVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar1 = bt_paired_devices_num;
  iVar5 = 0;
  __s2 = paired_devices;
  while ((puVar4 = __s2, __s2 = puVar4 + 0x2c8, 0 < iVar1 && (iVar5 <= iVar1))) {
    iVar5 = iVar5 + 1;
    iVar3 = memcmp(param_1,__s2,6);
    if (iVar3 == 0) {
      puVar4[0x305] = param_2;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
