// 功能：实现 att_execute_write_req：解析输入并执行相应处理流程；调用 att_conn_find、att_pkt_create、write_uint8、att_pkt_send、att_execute_write_cfm，操作全局量 LAB_0027cfac，根据条件分支处理，读写参数对象字段。
// 名称：att_execute_write_req
// 地址：0x27cf3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void att_execute_write_req(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;

  iVar4 = __stack_chk_guard;
  if (*(short *)(param_2 + 4) == 0) {
    iVar5 = 6;
    uVar3 = 0;
  }
  else {
    iVar1 = att_conn_find();
    if (iVar1 == 0) {
      uVar3 = (uint)*(ushort *)(param_2 + 4);
      iVar5 = 0xff7b;
    }
    else {
      if ((*(ushort *)(iVar1 + 0x10) & 0x1f) == 0) {
        att_pkt_create(iVar1,0x18);
        uVar7 = write_uint8(iVar1 + 0x30,*(undefined1 *)(param_2 + 6));
        uVar3 = (uint)((ulonglong)uVar7 >> 0x20);
        iVar2 = (int)uVar7;
        iVar5 = __stack_chk_guard;
        if (iVar4 == __stack_chk_guard) {
          att_pkt_send(iVar1);
          return;
        }
        goto LAB_0027cfac;
      }
      uVar3 = (uint)*(ushort *)(param_2 + 4);
      iVar5 = 0xff75;
    }
  }
  bVar6 = iVar4 == __stack_chk_guard;
  iVar2 = iVar4;
  iVar4 = __stack_chk_guard;
  if (bVar6) {
    att_execute_write_cfm(*(undefined2 *)(param_2 + 2),uVar3,0);
    return;
  }
LAB_0027cfac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2,uVar3,iVar4,iVar5);
}
