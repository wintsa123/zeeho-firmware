// 功能：实现 att_handle_find_info_req：解析输入并执行相应处理流程；调用 read_uint16、att_send_error_rsp、att_attr_find、att_pkt_create、write_uint8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：att_handle_find_info_req
// 地址：0x27a448
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_handle_find_info_req(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  ushort local_2e;
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar2 = read_uint16(param_2 + 0x20);
  uVar3 = read_uint16(param_2 + 0x20);
  if (uVar3 < uVar2 || uVar2 == 0) {
    att_send_error_rsp(param_2,**(byte **)(param_2 + 0x1c) & 0x3f,uVar2,1);
  }
  else {
    iVar4 = att_attr_find(param_1,uVar2,&local_2e);
    if ((iVar4 != 0) && (local_2e <= uVar3)) {
      uVar5 = 2;
      iVar6 = param_2 + 0x30;
      uVar1 = 0;
      do {
        if (*(int *)(param_2 + 0x30) == 0) {
          uVar1 = att_pkt_create(param_2,5);
          if (((((*(uint *)(iVar4 + 8) & 0xffff0000) == 0) && (*(int *)(iVar4 + 0xc) == 0x1000)) &&
              (*(int *)(iVar4 + 0x10) == -0x7fffff80)) && (*(int *)(iVar4 + 0x14) == 0x5f9b34fb)) {
            uVar5 = uVar5 + 2;
            write_uint8(iVar6,1);
          }
          else {
            uVar5 = uVar5 + 0x10;
            write_uint8(iVar6,2);
          }
        }
        if ((((*(uint *)(iVar4 + 8) & 0xffff0000) == 0) && (*(int *)(iVar4 + 0xc) == 0x1000)) &&
           ((*(int *)(iVar4 + 0x10) == -0x7fffff80 && (*(int *)(iVar4 + 0x14) == 0x5f9b34fb)))) {
          if (uVar5 != 4) break;
        }
        else if (uVar5 != 0x12) break;
        uVar1 = uVar1 - uVar5;
        write_uint16(iVar6,local_2e);
        att_attr_read_uuid(iVar6,iVar4);
        if (((uVar1 < uVar5) || (iVar4 = att_attr_next(param_1,iVar4,&local_2e), iVar4 == 0)) ||
           (uVar3 < local_2e)) break;
      } while( true );
    }
    if (*(int *)(param_2 + 0x30) == 0) {
      att_send_error_rsp(param_2,**(byte **)(param_2 + 0x1c) & 0x3f,uVar2,10);
    }
    else {
      att_pkt_send(param_2);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
