// 功能：实现 CsrBtGattWriteServiceChangedHandler：设置、写入或发送数据；调用 CsrPmemAlloc、CsrMemDup、attlib_write_req、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattWriteServiceChangedHandler
// 地址：0x2e0200
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattWriteServiceChangedHandler(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;

  iVar5 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x1c) = 2;
  *(code **)(param_1 + 0x28) = CsrBtGattWriteRequestSecurityHandler;
  puVar6 = (undefined1 *)CsrPmemAlloc(2);
  *(undefined1 **)(param_1 + 0x18) = puVar6;
  *puVar6 = (char)param_2;
  *(char *)(*(int *)(param_1 + 0x18) + 1) = (char)((uint)param_2 >> 8);
  uVar4 = CSR_BT_GATT_IFACEQUEUE;
  uVar1 = *(undefined2 *)(param_1 + 0x1c);
  uVar2 = *(undefined2 *)(param_1 + 0x2e);
  uVar3 = *(undefined2 *)(param_1 + 0x16);
  uVar7 = CsrMemDup(*(undefined4 *)(param_1 + 0x18),uVar1);
  attlib_write_req(uVar4,uVar2,uVar3,0,uVar1,uVar7,0);
  if (iVar5 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
