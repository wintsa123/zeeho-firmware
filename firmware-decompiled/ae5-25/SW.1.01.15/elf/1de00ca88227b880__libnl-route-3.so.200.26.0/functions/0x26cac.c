// 功能：内部函数：作为内部辅助例程执行数据处理；调用 flnl_result_alloc、flnl_request_alloc、nlmsg_data、nl_addr_build、flnl_request_set_addr，操作全局量 LAB_00026d4c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00026cac
// 地址：0x26cac
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

int FUN_00026cac(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  code *pcVar5;

  iVar1 = flnl_result_alloc();
  if (iVar1 != 0) {
    *(uint *)(iVar1 + 0x14) = (uint)*(ushort *)(param_3 + 4);
    iVar2 = flnl_request_alloc();
    *(int *)(iVar1 + 0x28) = iVar2;
    if (iVar2 != 0) {
      iVar2 = nlmsg_data(param_3);
      iVar3 = nl_addr_build(2,iVar2,4);
      if (iVar3 != 0) {
        iVar4 = flnl_request_set_addr(*(undefined4 *)(iVar1 + 0x28),iVar3);
        nl_addr_put(iVar3);
        if (-1 < iVar4) {
          flnl_request_set_fwmark
                    (*(undefined4 *)(iVar1 + 0x28),extraout_r1,*(undefined4 *)(iVar2 + 4),0);
          flnl_request_set_tos(*(undefined4 *)(iVar1 + 0x28),*(undefined1 *)(iVar2 + 8));
          flnl_request_set_scope(*(undefined4 *)(iVar1 + 0x28),*(undefined1 *)(iVar2 + 9));
          flnl_request_set_table(*(undefined4 *)(iVar1 + 0x28),*(undefined1 *)(iVar2 + 10));
          *(undefined1 *)(iVar1 + 0x2c) = *(undefined1 *)(iVar2 + 0xb);
          *(undefined1 *)(iVar1 + 0x2d) = *(undefined1 *)(iVar2 + 0xc);
          *(undefined1 *)(iVar1 + 0x2e) = *(undefined1 *)(iVar2 + 0xd);
          *(undefined1 *)(iVar1 + 0x2f) = *(undefined1 *)(iVar2 + 0xe);
          *(undefined1 *)(iVar1 + 0x30) = *(undefined1 *)(iVar2 + 0xf);
          pcVar5 = (code *)*param_4;
          *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar2 + 0x10);
          iVar4 = (*pcVar5)(iVar1,param_4);
          if (-1 < iVar4) {
            iVar4 = 2;
          }
        }
        goto LAB_00026d4c;
      }
    }
  }
  iVar4 = -7;
LAB_00026d4c:
  flnl_result_put(iVar1);
  return iVar4;
}
