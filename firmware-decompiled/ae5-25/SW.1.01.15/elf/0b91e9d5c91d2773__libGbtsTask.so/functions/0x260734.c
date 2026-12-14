// 功能：实现 dm_unhandled_command：处理相关业务逻辑；调用 Send_DM_Mode_Change_Event、CsrPmemAlloc、__stack_chk_fail、memset、dm_hci_handle_and_tbdaddr，操作全局量 LAB_000e6acc、LAB_0026080e，根据条件分支处理，读写参数对象字段。
// 名称：dm_unhandled_command
// 地址：0x260734
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_unhandled_command(ushort *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  void *__s;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_1;
  uVar6 = (uint)uVar1;
  if (-1 < (int)((uint)(byte)param_1[1] << 0x1f)) {
    return;
  }
  bVar7 = 0xa00 < uVar6;
  if (uVar6 != 0xa01) {
    bVar7 = 2 < uVar6 - 0x30a;
  }
  if (!bVar7 || (uVar6 == 0xa01 || uVar6 - 0x30a == 3)) {
    Send_DM_Mode_Change_Event(param_2,param_1 + 4,0);
    return;
  }
  if (uVar6 == 0x30e) {
    puVar3 = (ushort *)CsrPmemAlloc(0x14);
    *puVar3 = 0x34a;
    iVar4 = __stack_chk_guard;
    uVar5 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 2);
    *(undefined4 *)(puVar3 + 6) = uVar5;
    *(char *)(puVar3 + 2) = (char)param_2;
    *(undefined1 *)(puVar3 + 8) = 0;
    if (iVar2 != iVar4) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    goto LAB_000e6acc;
  }
  __s = (void *)CsrPmemAlloc(0x3c);
  puVar3 = memset(__s,0,0x3c);
  *puVar3 = uVar1 ^ 0x200;
  *(char *)(puVar3 + 2) = (char)param_2;
  if ((int)(uVar6 << 0x16) < 0) {
    iVar4 = dm_hci_handle_and_tbdaddr(uVar6);
    if (iVar4 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 6);
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)(puVar3 + 6) = uVar5;
    }
    else {
      tbdaddr_copy(puVar3 + 4,param_1 + 4);
    }
    uVar1 = *puVar3;
    if (uVar1 < 0xc7d) {
      if (((0xc7a < uVar1) || (uVar1 == 0x41d)) || (uVar1 == 0xc2d)) goto LAB_0026080e;
    }
    else if (uVar1 == 0x1405) {
LAB_0026080e:
      *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(param_1 + 10);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_000e6acc:
  DM_SendMessageAMphandle(puVar3);
  return;
}
