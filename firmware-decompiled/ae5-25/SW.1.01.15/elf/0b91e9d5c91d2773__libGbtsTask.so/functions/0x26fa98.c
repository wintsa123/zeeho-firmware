// 功能：实现 L2CA_ConnUpdateRsp：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_ConnUpdateRsp
// 地址：0x26fa98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConnUpdateRsp(undefined2 param_1,undefined4 *param_2,undefined2 param_3,undefined1 param_4
                       )

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0x18);
  puVar3[1] = param_1;
  *puVar3 = 0x55d;
  iVar2 = __stack_chk_guard;
  uVar4 = param_2[1];
  uVar5 = param_2[2];
  *(undefined4 *)(puVar3 + 4) = *param_2;
  *(undefined4 *)(puVar3 + 6) = uVar4;
  *(undefined4 *)(puVar3 + 8) = uVar5;
  puVar3[10] = param_3;
  *(undefined1 *)(puVar3 + 2) = param_4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar3);
  return;
}
