// 功能：实现 CsrBtGattConnFsmPrivateCentralSetConnParam：设置、写入或发送数据；调用 FUN_002d529c、CsrBtCmLeConnparamReq_struct、CsrBtCmPutMessageDownstream、CsrBtCmLeScanReq_struct、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattConnFsmPrivateCentralSetConnParam
// 地址：0x2d76d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattConnFsmPrivateCentralSetConnParam(undefined4 *param_1)

{
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_22;
  undefined2 local_20;
  undefined2 local_1e;
  int local_1c;

  local_1c = __stack_chk_guard;
  FUN_002d529c(*param_1,&local_34);
  CsrBtCmLeConnparamReq_struct
            (CSR_BT_GATT_IFACEQUEUE,local_34,local_32,local_30,local_2e,local_2c,local_2a,local_22,
             local_20,local_1e);
  CsrBtCmPutMessageDownstream();
  CsrBtCmLeScanReq_struct(CSR_BT_CM_IFACEQUEUE,0,0x81,0,local_34,local_32,0,0,0,0);
  CsrBtCmPutMessageDownstream();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0x3fff);
  }
  return;
}
