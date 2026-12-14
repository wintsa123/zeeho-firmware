// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 dm_hci_ulp_add_device_to_white_list_req、dm_hci_ulp_set_scan_parameters_req、CsrBtCmCallbackSendSimpleBlock、__stack_chk_fail，操作全局量 DAT_001b7499、LAB_001b8050_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b73e4
// 地址：0x1b73e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b73e4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined *puVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  if ((*(char *)(param_4 + 4) == '\0') && (*(short *)(param_3 + 0xe) != 0)) {
    uVar3 = *(short *)(param_3 + 0xe) - 1;
    *(ushort *)(param_3 + 0xe) = uVar3;
    dm_hci_ulp_add_device_to_white_list_req((uint)uVar3 * 0xc + *(int *)(param_3 + 0x10),&local_20);
    uVar4 = 0x2211;
    puVar2 = &DAT_001b7499;
  }
  else {
    *(undefined1 *)(param_3 + 0xc) = 0;
    dm_hci_ulp_set_scan_parameters_req
              (*(undefined1 *)(param_3 + 7),*(undefined2 *)(param_3 + 8),
               *(undefined2 *)(param_3 + 10),0,0,&local_20);
    uVar4 = 0x220b;
    puVar2 = &LAB_001b8050_1;
  }
  CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,uVar4,param_3,local_20,puVar2);
  iVar1 = __stack_chk_guard;
  *(undefined4 *)(param_2 + 0x60) = 0;
  if (local_1c != iVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
