// 功能：实现 rfc_send_server_connect_ind：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：rfc_send_server_connect_ind
// 地址：0x27e56c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_send_server_connect_ind(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  void *__s;
  undefined2 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;

  iVar3 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x14);
  puVar5 = memset(__s,0,0x14);
  iVar6 = *(int *)(param_1 + 8);
  iVar8 = *(int *)(param_1 + 4);
  *puVar5 = 0x686;
  iVar4 = __stack_chk_guard;
  uVar1 = *(undefined2 *)(iVar6 + 4);
  puVar5[1] = uVar1;
  uVar7 = *(undefined4 *)(iVar8 + 0x40);
  *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(iVar8 + 0x3c);
  *(undefined4 *)(puVar5 + 4) = uVar7;
  *(byte *)(puVar5 + 6) = *(byte *)(*(int *)(param_1 + 8) + 7) >> 1;
  uVar2 = *(undefined2 *)(*(int *)(param_1 + 8) + 0x3c);
  *(byte *)((int)puVar5 + 0xd) = *(byte *)(*(int *)(param_1 + 8) + 0x34) & 0xf;
  iVar6 = *(int *)(param_1 + 4);
  iVar8 = *(int *)(param_1 + 8);
  puVar5[7] = uVar2;
  uVar2 = *(undefined2 *)(iVar8 + 8);
  puVar5[9] = *(undefined2 *)(iVar6 + 0x48);
  puVar5[8] = uVar2;
  if (iVar3 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar1,6);
  return;
}
