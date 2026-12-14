// 功能：实现 att_find_by_type_value_req：查询、读取或获取所需数据；调用 att_conn_find、att_pkt_create、write_uint16、att_pkt_write、att_pkt_send，操作全局量 LAB_0027cbd8，根据条件分支处理，读写参数对象字段。
// 名称：att_find_by_type_value_req
// 地址：0x27cb44
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_find_by_type_value_req(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = att_conn_find(param_1,*(undefined2 *)(param_2 + 4));
  if (iVar2 == 0) {
    uVar3 = *(ushort *)(param_2 + 6);
    uVar4 = 0xff7b;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 6);
    if ((*(ushort *)(iVar2 + 0x10) & 0x1f) == 0) {
      if ((uVar3 != 0) && (uVar3 <= *(ushort *)(param_2 + 8))) {
        iVar5 = iVar2 + 0x30;
        att_pkt_create(iVar2,6);
        write_uint16(iVar5,*(undefined2 *)(param_2 + 6));
        write_uint16(iVar5,*(undefined2 *)(param_2 + 8));
        write_uint16(iVar5,*(undefined2 *)(param_2 + 10));
        att_pkt_write(iVar2,*(undefined4 *)(param_2 + 0x10),*(undefined2 *)(param_2 + 0xc));
        if (iVar1 == __stack_chk_guard) {
          att_pkt_send(iVar2);
          return;
        }
        goto LAB_0027cbd8;
      }
      uVar4 = 1;
    }
    else {
      uVar4 = 0xff75;
    }
  }
  att_find_by_type_value_cfm
            (*(undefined2 *)(param_2 + 2),*(undefined2 *)(param_2 + 4),uVar3,0,uVar4);
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0027cbd8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
