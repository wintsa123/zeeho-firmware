// 功能：实现 acl_af_check_acl_required：检查条件或比较数据并返回判断结果；调用 dm_acl_is_ble、Send_HCI_Disconnect、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：acl_af_check_acl_required
// 地址：0x263754
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void acl_af_check_acl_required(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ushort uVar4;

  iVar1 = __stack_chk_guard;
  if (*(short *)(param_1 + 0x1c) == 0) {
    iVar3 = dm_acl_is_ble();
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0x40;
    }
    *(ushort *)(param_1 + 0x1a) = *(ushort *)(param_1 + 0x1a) | uVar4;
    Send_HCI_Disconnect(*(undefined2 *)(param_1 + 4),0x16,2);
    uVar2 = 0xffff;
  }
  else {
    uVar2 = 0xb;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
