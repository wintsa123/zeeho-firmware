// 功能：实现 dm_sm_hci_io_capability_request：处理相关业务逻辑；调用 tbdaddr_copy_from_public_bd_addr、dm_acl_open、FUN_00264b70、CsrPmemAlloc、dm_acl_get_cod_by_bd_addr，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_io_capability_request
// 地址：0x267a48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_io_capability_request(undefined4 param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined2 uVar5;
  int local_30;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [8];
  int local_1c;

  local_1c = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_28,param_1);
  local_2a = 0;
  local_2c = 1;
  iVar1 = dm_acl_open(auStack_28,&local_2c,0,0x8000,&local_30);
  if ((iVar1 == 2) || (*(char *)(local_30 + 0x4a) == '\n')) {
    FUN_00264b70(param_1,0x18);
  }
  else {
    *(ushort *)(local_30 + 0x48) = *(ushort *)(local_30 + 0x48) & 0xffbf;
    if (*(int *)(local_30 + 0x54) == 0) {
      puVar4 = (undefined1 *)CsrPmemAlloc(0xc);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar4[4] = 0;
      puVar4[5] = 0;
      puVar4[6] = 0;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[10] = 0;
      puVar4[0xb] = 0;
      *(undefined1 **)(local_30 + 0x54) = puVar4;
    }
    puVar2 = (undefined2 *)CsrPmemAlloc(0x1c);
    *puVar2 = 0x3cc;
    uVar3 = dm_acl_get_cod_by_bd_addr(auStack_24);
    *(undefined4 *)(puVar2 + 10) = uVar3;
    iVar1 = FUN_00264ce8(auStack_28);
    if (iVar1 == 0) {
      uVar5 = 4;
    }
    else {
      uVar5 = 5;
    }
    puVar2[0xc] = uVar5;
    *(undefined4 *)(puVar2 + 8) = 0;
    send_dm_sm_common(puVar2,auStack_28);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
