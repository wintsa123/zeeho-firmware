// 功能：实现 att_handle_exchange_mtu_rsp：解析输入并执行相应处理流程；调用 read_uint16、att_exchange_mtu_cfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：att_handle_exchange_mtu_rsp
// 地址：0x27d078
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_exchange_mtu_rsp(undefined2 *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;

  iVar2 = __stack_chk_guard;
  uVar3 = read_uint16(param_2 + 0x20);
  if ((*(ushort *)(param_2 + 6) & 0x18) != 0) {
    if (uVar3 < 0x17) {
      uVar3 = 0x17;
    }
    uVar1 = *param_1;
    if (*(ushort *)(param_2 + 10) <= uVar3) {
      uVar3 = (uint)*(ushort *)(param_2 + 10);
    }
    *(short *)(param_2 + 10) = (short)uVar3;
    *(short *)(param_2 + 8) = (short)uVar3;
    att_exchange_mtu_cfm(uVar1,*(undefined2 *)(param_2 + 4),uVar3 & 0xffff,0);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
