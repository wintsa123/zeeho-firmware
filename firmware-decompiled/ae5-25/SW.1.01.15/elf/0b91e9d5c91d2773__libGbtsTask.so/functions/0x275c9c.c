// 功能：实现 L2CA_MapFixedCidInd：处理相关业务逻辑；调用 CsrPmemAlloc、memset、tbdaddr_copy、CIDME_RegistrationContext、CIDME_LocalPsm，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_MapFixedCidInd
// 地址：0x275c9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_MapFixedCidInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined2 uVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x1c);
  puVar4 = memset(__s,0,0x1c);
  uVar3 = *(undefined2 *)(param_1 + 0x26);
  iVar5 = *(int *)(param_1 + 4);
  *puVar4 = 0x54f;
  puVar4[1] = uVar3;
  tbdaddr_copy(puVar4 + 4,iVar5 + -0x50);
  uVar3 = *(undefined2 *)(param_1 + 8);
  puVar4[10] = *(undefined2 *)(param_1 + 10);
  puVar4[2] = uVar3;
  uVar3 = CIDME_RegistrationContext(param_1);
  puVar4[3] = uVar3;
  uVar3 = CIDME_LocalPsm(param_1);
  iVar5 = __stack_chk_guard;
  uVar1 = *(ushort *)(*(int *)(param_1 + 4) + -0x3e);
  puVar4[0xb] = uVar3;
  puVar4[0xc] = uVar1 & 0x1c;
  if (iVar2 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_PutMessage(puVar4[1],5,puVar4);
  return;
}
