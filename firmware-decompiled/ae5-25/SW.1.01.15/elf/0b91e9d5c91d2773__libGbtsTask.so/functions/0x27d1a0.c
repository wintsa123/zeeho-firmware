// 功能：实现 att_handle_find_by_type_value_rsp：解析输入并执行相应处理流程；调用 read_uint16、att_find_by_type_value_cfm、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：att_handle_find_by_type_value_rsp
// 地址：0x27d1a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_find_by_type_value_rsp(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;

  iVar1 = __stack_chk_guard;
  uVar4 = (uint)*(ushort *)(param_2 + 0x24) - (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c));
  uVar5 = uVar4 & 0xffff;
  if (((uVar4 & 3) == 0) && (uVar5 != 0)) {
    while( true ) {
      uVar5 = uVar5 - 4 & 0xffff;
      uVar2 = read_uint16(param_2 + 0x20);
      uVar3 = read_uint16(param_2 + 0x20);
      if (uVar5 == 0) break;
      att_find_by_type_value_cfm(*param_1,*(undefined2 *)(param_2 + 4),uVar2,uVar3,0xff79);
    }
    att_find_by_type_value_cfm(*param_1,*(undefined2 *)(param_2 + 4),uVar2,uVar3,0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
