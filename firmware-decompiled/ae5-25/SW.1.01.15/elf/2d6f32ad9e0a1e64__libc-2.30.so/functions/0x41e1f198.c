// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e25938、svc_getreq、xdr_replymsg、_seterr_reply、xdr_opaque_auth，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e1f198
// 地址：0x41e1f198
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

clnt_stat FUN_41e1f198(int *param_1,undefined4 param_2,code *param_3,undefined4 param_4,
                      u_int param_5,caddr_t param_6)

{
  opaque_auth *poVar1;
  clnt_stat cVar2;
  int iVar3;
  bool_t bVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  XDR *__xdrs;
  int *piVar8;
  undefined4 local_6c [2];
  rpc_err local_64;
  undefined1 auStack_58 [52];

  local_6c[0] = param_2;
  iVar3 = FUN_41e25938();
  iVar3 = *(int *)(iVar3 + 0x9c);
  if (iVar3 == 0) {
    return 0x10;
  }
  __xdrs = (XDR *)(iVar3 + 0xc);
  piVar8 = (int *)(iVar3 + 0x2284);
  while( true ) {
    *(undefined4 *)(iVar3 + 0xc) = 0;
    poVar1 = (opaque_auth *)(auStack_58 + 0xc);
    (**(code **)(*(int *)(iVar3 + 0x10) + 0x14))(__xdrs);
    pcVar7 = *(code **)(*(int *)(iVar3 + 0x10) + 0xc);
    *piVar8 = *piVar8 + 1;
    iVar5 = (*pcVar7)(__xdrs,piVar8,*(undefined4 *)(iVar3 + 0x229c));
    if ((((iVar5 == 0) ||
         (iVar5 = (**(code **)(*(int *)(iVar3 + 0x10) + 4))(__xdrs,local_6c), iVar5 == 0)) ||
        (iVar5 = (**(code **)(*(int *)(*param_1 + 0x20) + 4))(*param_1,__xdrs), iVar5 == 0)) ||
       (iVar5 = (*param_3)(__xdrs,param_4), iVar5 == 0)) {
      return 1;
    }
    (**(code **)(*(int *)(iVar3 + 0x10) + 0x10))(__xdrs);
    svc_getreq(1);
    *(undefined4 *)(iVar3 + 0xc) = 1;
    (**(code **)(*(int *)(iVar3 + 0x10) + 0x14))(__xdrs,0);
    auStack_58._12_4_ = _null_auth._0_4_;
    auStack_58._16_4_ = _null_auth._4_4_;
    auStack_58._20_4_ = _null_auth._8_4_;
    auStack_58._28_4_ = param_6;
    auStack_58._32_4_ = param_5;
    bVar4 = xdr_replymsg(__xdrs,(rpc_msg *)auStack_58);
    if (bVar4 == 0) {
      return 2;
    }
    _seterr_reply((rpc_msg *)auStack_58,&local_64);
    cVar2 = local_64.re_status;
    iVar5 = *param_1;
    if (local_64.re_status == RPC_SUCCESS) break;
    iVar5 = (**(code **)(*(int *)(iVar5 + 0x20) + 0xc))();
    if (iVar5 == 0) {
      return cVar2;
    }
  }
  iVar5 = (**(code **)(*(int *)(iVar5 + 0x20) + 8))(iVar5,poVar1);
  if (iVar5 == 0) {
    return 7;
  }
  iVar6 = (**(code **)(*(int *)(*param_1 + 0x20) + 8))(*param_1,poVar1);
  iVar5 = 0;
  if (iVar6 == 0) {
    iVar5 = 7;
  }
  if (auStack_58._16_4_ == 0) {
    return iVar5;
  }
  *(undefined4 *)(iVar3 + 0xc) = 2;
  xdr_opaque_auth(__xdrs,poVar1);
  return iVar5;
}
