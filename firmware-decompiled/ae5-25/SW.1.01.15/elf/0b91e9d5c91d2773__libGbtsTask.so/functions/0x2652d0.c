// 功能：实现 dm_sm_handle_pin_request_rsp：解析输入并执行相应处理流程；调用 FUN_00264b20、CsrPmemAlloc、memset、read_uint16、send_to_hci，操作全局量 LAB_002652f2、LAB_00265366，根据条件分支处理，包含循环遍历。
// 名称：dm_sm_handle_pin_request_rsp
// 地址：0x2652d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sm_handle_pin_request_rsp(int param_1)

{
  ushort uVar1;
  void *__s;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  byte *local_28;
  int local_24;

  uVar3 = (uint)*(byte *)(param_1 + 0x10);
  local_24 = __stack_chk_guard;
  if (uVar3 == 0) {
    FUN_00264b20(param_1 + 8);
    goto LAB_002652f2;
  }
  local_28 = (byte *)(param_1 + 0x11);
  if (0xf < uVar3) {
    uVar3 = 0x10;
  }
  __s = (void *)CsrPmemAlloc(0x20);
  puVar2 = memset(__s,0,0x20);
  uVar4 = *(undefined4 *)(param_1 + 0xc);
  puVar7 = puVar2 + 7;
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(puVar2 + 4) = uVar4;
  *(char *)(puVar2 + 6) = (char)uVar3;
  if (uVar3 == 1) {
LAB_00265366:
    *puVar7 = (ushort)*local_28;
  }
  else {
    uVar5 = uVar3;
    puVar6 = puVar7;
    do {
      uVar5 = uVar5 - 2 & 0xff;
      uVar1 = read_uint16(&local_28);
      *puVar6 = uVar1;
      puVar6 = puVar6 + 1;
    } while (1 < uVar5);
    puVar7 = (ushort *)((int)puVar7 + (uVar3 - 2 & 0xfe) + 2);
    if ((uVar3 & 1) != 0) goto LAB_00265366;
  }
  *puVar2 = 0x40d;
  *(undefined1 *)(puVar2 + 1) = 4;
  send_to_hci(puVar2);
LAB_002652f2:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
