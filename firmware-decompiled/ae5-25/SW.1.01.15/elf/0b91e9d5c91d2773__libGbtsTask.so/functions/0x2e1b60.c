// 功能：实现 CsrBtGattNotificationIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattNotificationIndSend
// 地址：0x2e1b60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattNotificationIndSend
               (uint param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
               undefined2 param_6,undefined2 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x24);
  bVar3 = iVar1 != __stack_chk_guard;
  *(uint *)(puVar2 + 2) = param_1;
  *(uint *)(puVar2 + 4) = param_2 & 0xffff0000;
  *puVar2 = 0x8025;
  *(undefined4 *)(puVar2 + 6) = param_3;
  *(undefined4 *)(puVar2 + 8) = param_4;
  *(undefined4 *)(puVar2 + 10) = param_5;
  puVar2[0xc] = param_6;
  puVar2[0xd] = param_7;
  *(undefined4 *)(puVar2 + 0xe) = param_8;
  *(undefined4 *)(puVar2 + 0x10) = param_9;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1 & 0xffff,puVar2);
  return;
}
