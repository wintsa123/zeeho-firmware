// 功能：实现 CsrBtGattReadByUuidPrivateHandler：查询、读取或获取所需数据；调用 memset、CsrBtGattReadByUuidReq_struct、CsrBtGattNewReqHandler、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtGattReadByUuidPrivateHandler
// 地址：0x2e042c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReadByUuidPrivateHandler(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined3 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  memset((void *)((int)&local_38 + 1),0,0x10);
  uVar1 = CONCAT21(local_38._2_2_,(char)param_2);
  local_38._0_3_ = CONCAT12((char)((uint)param_2 >> 8),(short)uVar1 << 8);
  local_38 = CONCAT31(local_38._1_3_,2);
  uVar2 = CsrBtGattReadByUuidReq_struct
                    (*param_1,param_3,1,0xffff,local_38,uStack_34,uStack_30,uStack_2c,local_28);
  if (param_2 == 0x2a05) {
    uVar3 = 0x2e0281;
  }
  else {
    uVar3 = 0x2dc865;
  }
  CsrBtGattNewReqHandler(param_1,uVar2,param_3,*param_1,uVar3,0,0);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
