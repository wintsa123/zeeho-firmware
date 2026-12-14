// 功能：实现 rfc_send_dataread_ind：设置、写入或发送数据；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_dataread_ind
// 地址：0x27ec7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_dataread_ind(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar3 + 1) = 0;
  *(undefined1 *)((int)puVar3 + 3) = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  *(undefined1 *)((int)puVar3 + 5) = 0;
  *(undefined1 *)(puVar3 + 3) = 0;
  *(undefined1 *)((int)puVar3 + 7) = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  *(undefined1 *)((int)puVar3 + 9) = 0;
  *(undefined1 *)(puVar3 + 5) = 0;
  *(undefined1 *)((int)puVar3 + 0xb) = 0;
  iVar4 = *(int *)(param_1 + 8);
  uVar5 = *(undefined4 *)(param_1 + 0xc);
  *puVar3 = 0x68b;
  uVar1 = *(undefined2 *)(iVar4 + 4);
  puVar3[3] = 0;
  *(undefined4 *)(puVar3 + 4) = uVar5;
  puVar3[1] = uVar1;
  puVar3[2] = *(undefined2 *)(iVar4 + 0x3c);
  CsrSchedMessagePut(uVar1,6,puVar3);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
