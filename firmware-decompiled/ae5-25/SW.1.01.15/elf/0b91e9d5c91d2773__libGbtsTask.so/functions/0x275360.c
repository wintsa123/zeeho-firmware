// 功能：实现 L2CA_ConnectInd：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、CIDME_LocalPsm、CIDME_RegistrationContext、L2CAUTO_HandleL2ca，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_ConnectInd
// 地址：0x275360
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_ConnectInd(int param_1,undefined1 param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  void *__s;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;

  iVar2 = __stack_chk_guard;
  if (param_1 == 0) {
    return;
  }
  __s = (void *)CsrPmemAlloc(0x18);
  puVar4 = memset(__s,0,0x18);
  uVar3 = *(undefined2 *)(param_1 + 0x26);
  uVar1 = *(undefined2 *)(param_1 + 8);
  *puVar4 = 0x5f9;
  puVar4[1] = uVar3;
  puVar4[2] = uVar1;
  uVar3 = CIDME_LocalPsm(param_1);
  puVar4[10] = uVar3;
  uVar3 = CIDME_RegistrationContext(param_1);
  *(undefined1 *)(puVar4 + 4) = param_2;
  iVar5 = *(int *)(param_1 + 4);
  puVar4[0xb] = 0;
  puVar4[3] = uVar3;
  uVar6 = *(undefined4 *)(iVar5 + -0x48);
  *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(iVar5 + -0x4c);
  *(undefined4 *)(puVar4 + 8) = uVar6;
  iVar5 = L2CAUTO_HandleL2ca(*(undefined2 *)(param_1 + 8),puVar4 + 6,puVar4[10],0,puVar4);
  if (iVar5 == 0) {
    if (iVar2 == __stack_chk_guard) {
      L2CA_PutMessage(puVar4[1],5,puVar4);
      return;
    }
  }
  else if (iVar2 == __stack_chk_guard) {
    L2CA_FreePrimitive(puVar4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
