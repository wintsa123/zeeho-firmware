// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 dm_hci_ulp_add_device_to_white_list_req、CsrBtCmCallbackSendSimpleBlock、FUN_001b76a8、__stack_chk_fail，操作全局量 LAB_001b77c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b778c
// 地址：0x1b778c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b778c(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  undefined4 local_28;
  int local_24;

  cVar2 = *(char *)(param_4 + 4);
  local_24 = __stack_chk_guard;
  if (cVar2 == '\0') {
    if (*(short *)(param_3 + 4) != 0) {
      uVar3 = *(short *)(param_3 + 4) - 1;
      *(ushort *)(param_3 + 4) = uVar3;
      dm_hci_ulp_add_device_to_white_list_req((uint)uVar3 * 0xc + *(int *)(param_3 + 8),&local_28);
      CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x2211,param_3,local_28,0x1b778d);
      *(undefined4 *)(param_2 + 0x60) = 0;
      goto LAB_001b77c0;
    }
    uVar1 = *(undefined2 *)(param_3 + 2);
    uVar4 = 0xc;
    cVar2 = '\0';
  }
  else {
    uVar1 = *(undefined2 *)(param_3 + 2);
    uVar4 = 0;
  }
  FUN_001b76a8(uVar1,cVar2,uVar4);
LAB_001b77c0:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
