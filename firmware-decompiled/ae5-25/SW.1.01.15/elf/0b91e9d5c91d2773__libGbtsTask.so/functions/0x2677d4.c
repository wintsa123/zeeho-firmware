// 功能：实现 dm_sm_hci_link_key_notification：处理相关业务逻辑；调用 tbdaddr_copy_from_public_bd_addr、dm_sm_update_device_link_key、dm_acl_find_by_tbdaddr_acl_type、CsrPmemAlloc、memset，操作全局量 LAB_00267838、LAB_0026783c，根据条件分支处理，读写参数对象字段。
// 名称：dm_sm_hci_link_key_notification
// 地址：0x2677d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_hci_link_key_notification(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  void *pvVar3;
  undefined2 *puVar4;
  undefined2 uVar5;
  undefined1 auStack_28 [12];
  int local_1c;

  local_1c = __stack_chk_guard;
  tbdaddr_copy_from_public_bd_addr(auStack_28,param_1);
  dm_sm_update_device_link_key(auStack_28,param_3,param_2);
  iVar2 = dm_acl_find_by_tbdaddr_acl_type(auStack_28,0);
  if (iVar2 == 0) {
LAB_00267838:
    if (param_2 != 3) goto LAB_0026783c;
    pvVar3 = (void *)CsrPmemAlloc(0x38);
    puVar4 = memset(pvVar3,0,0x38);
    *puVar4 = 0x3c6;
    uVar1 = 3;
  }
  else {
    if (param_2 != 6) {
      if (*(int *)(iVar2 + 0x50) != 0) {
        *(undefined1 *)(*(int *)(iVar2 + 0x50) + 0x29) = 0;
      }
      *(ushort *)(iVar2 + 0x48) = *(ushort *)(iVar2 + 0x48) & 0xffef;
      FUN_002675b4(iVar2,0);
      if (*(char *)(iVar2 + 0x4c) != '\0') goto LAB_002678c0;
      goto LAB_00267838;
    }
    *(ushort *)(iVar2 + 0x48) = *(ushort *)(iVar2 + 0x48) & 0xffef;
    FUN_002675b4(iVar2,0);
    if (*(char *)(iVar2 + 0x4c) != '\0') {
LAB_002678c0:
      if ((DAT_0047f392 == '\x04') && ((*(ushort *)(iVar2 + 0x48) & 10) == 10)) {
        *(ushort *)(iVar2 + 0x48) = *(ushort *)(iVar2 + 0x48) | 0x20;
      }
      goto LAB_00267838;
    }
LAB_0026783c:
    iVar2 = dm_sm_get_device_link_key(auStack_28,0);
    pvVar3 = (void *)CsrPmemAlloc(0x38);
    puVar4 = memset(pvVar3,0,0x38);
    *puVar4 = 0x3c6;
    uVar5 = (short)iVar2;
    if ((iVar2 == 5 || iVar2 == 8) || (uVar5 = 0, uVar1 = (short)iVar2, iVar2 == 0)) {
      puVar4[8] = 0x4004;
      goto LAB_0026786c;
    }
  }
  uVar5 = uVar1;
  puVar4[8] = 0x4000;
LAB_0026786c:
  puVar4[10] = 1;
  iVar2 = CsrPmemAlloc(0x12);
  *(int *)(puVar4 + 0xc) = iVar2;
  CsrBtMemCpyPack(iVar2 + 2,param_3,8);
  **(undefined2 **)(puVar4 + 0xc) = uVar5;
  tbdaddr_copy(puVar4 + 2,auStack_28);
  send_dm_sm_common(puVar4,0);
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
