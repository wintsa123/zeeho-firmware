// 功能：实现 flnl_lookup_build_request：查询、读取或获取所需数据；调用 flnl_request_get_fwmark、flnl_request_get_tos、flnl_request_get_scope、flnl_request_get_table、flnl_request_get_addr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：flnl_lookup_build_request
// 地址：0x26d70
// 组件：libnl-route-3.so.200.26.0
// 反编译器：Ghidra 12.2

undefined4 flnl_lookup_build_request(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = 0;
  local_30 = 0;
  uStack_2c = uStack_38;
  lVar9 = flnl_request_get_fwmark();
  uVar8 = (undefined4)lVar9;
  uVar1 = flnl_request_get_tos(param_1);
  uVar2 = flnl_request_get_scope(param_1);
  uVar3 = flnl_request_get_table(param_1);
  uVar7 = local_34;
  if (lVar9 == -1) {
    uVar8 = 0;
  }
  local_34._3_1_ = SUB41(uVar7,3);
  local_34._0_3_ =
       CONCAT12((byte)uVar3 & ~(byte)((int)uVar3 >> 0x1f),
                CONCAT11((byte)uVar2 & ~(byte)((int)uVar2 >> 0x1f),
                         (byte)uVar1 & ~(byte)((int)uVar1 >> 0x1f)));
  uStack_38 = uVar8;
  iVar4 = flnl_request_get_addr(param_1);
  if (iVar4 == 0) {
    uVar7 = 0xfffffff2;
  }
  else {
    puVar5 = (undefined4 *)nl_addr_get_binary_addr();
    local_3c = *puVar5;
    iVar4 = nlmsg_alloc_simple(0,param_2);
    if (iVar4 == 0) {
      uVar7 = 0xfffffffb;
    }
    else {
      iVar6 = nlmsg_append(iVar4,&local_3c,0x14,4);
      if (iVar6 < 0) {
        nlmsg_free(iVar4);
        uVar7 = 0xfffffff7;
      }
      else {
        *param_3 = iVar4;
        uVar7 = 0;
      }
    }
  }
  return uVar7;
}
