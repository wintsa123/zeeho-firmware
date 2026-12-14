// 功能：实现 CsrBtGattReportIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、memcpy、memset、__stack_chk_fail、CsrBtGattMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattReportIndSend
// 地址：0x2e12ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattReportIndSend
               (uint param_1,undefined1 param_2,undefined4 *param_3,undefined4 *param_4,byte param_5
               ,void *param_6,undefined1 param_7)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint __n;

  iVar1 = __stack_chk_guard;
  __n = (uint)param_5;
  puVar2 = (undefined2 *)CsrPmemAlloc(0x48);
  *(undefined1 *)(puVar2 + 4) = param_2;
  *(uint *)(puVar2 + 2) = param_1;
  *puVar2 = 0x800e;
  uVar3 = param_3[1];
  uVar4 = param_3[2];
  *(undefined4 *)(puVar2 + 6) = *param_3;
  *(undefined4 *)(puVar2 + 8) = uVar3;
  *(undefined4 *)(puVar2 + 10) = uVar4;
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  *(undefined4 *)(puVar2 + 0xc) = *param_4;
  *(undefined4 *)(puVar2 + 0xe) = uVar3;
  *(undefined4 *)(puVar2 + 0x10) = uVar4;
  *(byte *)(puVar2 + 0x12) = param_5;
  memcpy((void *)((int)puVar2 + 0x25),param_6,__n);
  memset((void *)((int)puVar2 + __n + 0x25),0,0x1f - __n);
  *(undefined1 *)(puVar2 + 0x22) = param_7;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattMessagePut(param_1 & 0xffff,puVar2);
  return;
}
