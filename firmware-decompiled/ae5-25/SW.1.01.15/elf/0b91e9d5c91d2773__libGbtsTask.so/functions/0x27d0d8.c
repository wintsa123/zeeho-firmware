// 功能：实现 att_handle_find_info_rsp：解析输入并执行相应处理流程；调用 read_uint8、__aeabi_uidivmod、read_uint16、att_read_uuid、att_find_info_cfm，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：att_handle_find_info_rsp
// 地址：0x27d0d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_find_info_rsp(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  short extraout_r1;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_3c [16];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = read_uint8(param_2 + 0x20);
  if (iVar1 == 1) {
    iVar5 = 4;
    uVar4 = 1;
  }
  else {
    iVar5 = 0xffff;
    if (iVar1 == 2) {
      uVar4 = 2;
      iVar5 = 0x12;
    }
    else {
      uVar4 = 0;
    }
  }
  uVar3 = (uint)*(ushort *)(param_2 + 0x24) - (*(int *)(param_2 + 0x20) - *(int *)(param_2 + 0x1c))
          & 0xffff;
  __aeabi_uidivmod(uVar3,iVar5);
  if ((extraout_r1 == 0) && (uVar3 != 0)) {
    uVar3 = uVar3 - iVar5;
    while( true ) {
      uVar2 = read_uint16(param_2 + 0x20);
      att_read_uuid(param_2,auStack_3c,uVar4);
      if ((uVar3 & 0xffff) == 0) break;
      uVar3 = (uVar3 & 0xffff) - iVar5;
      att_find_info_cfm(*param_1,*(undefined2 *)(param_2 + 4),uVar2,uVar4,auStack_3c,0xff79);
    }
    att_find_info_cfm(*param_1,*(undefined2 *)(param_2 + 4),uVar2,uVar4,auStack_3c,0);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
