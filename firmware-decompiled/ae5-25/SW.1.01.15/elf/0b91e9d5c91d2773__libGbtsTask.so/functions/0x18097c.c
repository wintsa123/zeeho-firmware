// 功能：实现 CsrBtSppInitStateSdsRegisterCfmHandler：初始化、分配或创建对象并建立所需关联；调用 FUN_001801f0、CsrBtCmConnectAcceptReq_struct、CsrBtCmPutMessageDownstream、CsrPmemFree、FUN_0018018c，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppInitStateSdsRegisterCfmHandler
// 地址：0x18097c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppInitStateSdsRegisterCfmHandler(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 in_stack_ffffffac;
  undefined2 uVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  uint local_2c;
  undefined2 uStack_28;
  int local_24;

  uVar4 = (undefined2)((uint)in_stack_ffffffac >> 0x10);
  iVar3 = *(int *)(param_1 + 0x4c);
  local_24 = __stack_chk_guard;
  if (*(int *)(iVar3 + 8) == 0xc0000) {
    FUN_001801f0();
    bVar1 = *(byte *)(param_1 + 0x6c);
    local_30 = (uint)bVar1;
    if (local_30 == 0) {
      local_2c = CONCAT31(local_2c._1_3_,bVar1);
      local_2c = (uint)CONCAT12(bVar1,(ushort)local_2c);
      CsrBtCmConnectAcceptReq_struct
                (*(undefined2 *)(param_1 + 4),0,*(undefined2 *)(param_1 + 0x30),0,
                 *(undefined1 *)(param_1 + 0x2e),*(undefined2 *)(param_1 + 0xa0),0x1101,0,
                 *(undefined1 *)(param_1 + 0xaf),*(undefined1 *)(param_1 + 0xb0),0xfa,0,local_2c);
      CsrBtCmPutMessageDownstream();
    }
    else {
      local_30 = 0;
      local_2c._0_2_ = (short)(local_2c >> 8) << 8;
      local_2c = (uint)(ushort)local_2c;
      CsrBtCmConnectAcceptReq_struct
                (*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x80),
                 *(undefined2 *)(param_1 + 0x30),0,*(undefined1 *)(param_1 + 0x2e),
                 *(undefined2 *)(param_1 + 0xa0),0,0,*(undefined1 *)(param_1 + 0xaf),
                 *(undefined1 *)(param_1 + 0xb0),0xfa,0,local_2c);
      CsrBtCmPutMessageDownstream();
      if (*(int *)(param_1 + 100) != 0) {
        CsrPmemFree();
      }
      *(undefined4 *)(param_1 + 100) = 0;
    }
    *(undefined1 *)(param_1 + 6) = 2;
    uVar2 = *(undefined4 *)(iVar3 + 4);
    *(undefined1 *)(param_1 + 0x39) = 1;
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    if (*(int *)(param_1 + 0x34) != 0) {
      CsrPmemFree();
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    *(undefined1 *)(param_1 + 0x46) = 1;
    FUN_0018018c(param_1 + 4);
  }
  else if (*(ushort *)(param_1 + 0x2c) < 10) {
    FUN_0017ff8c();
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
  }
  else {
    CsrBtPortParDefault(&local_30);
    CsrBtBdAddrZero(&local_38);
    FUN_00180260(param_1,local_38,uStack_34,0,0,local_30,local_2c,CONCAT22(uVar4,uStack_28),
                 *(undefined2 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 10));
    if (*(int *)(param_1 + 0x34) != 0) {
      CsrPmemFree();
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    if (*(char *)(param_1 + 0x6c) != '\0') {
      if (*(int *)(param_1 + 100) != 0) {
        CsrPmemFree();
      }
      *(undefined4 *)(param_1 + 100) = 0;
    }
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined1 *)(param_1 + 0x46) = 1;
    *(undefined1 *)(param_1 + 0xe) = 0;
    FUN_0018018c(param_1 + 4);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
