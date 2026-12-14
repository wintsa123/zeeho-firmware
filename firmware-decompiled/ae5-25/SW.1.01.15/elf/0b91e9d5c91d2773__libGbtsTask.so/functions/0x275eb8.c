// 功能：实现 L2CA_DataWriteAbortCfm：处理异常、断言或终止执行流程；调用 CsrPmemAlloc、CIDME_RegistrationContext、L2CA_PutMessage、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：L2CA_DataWriteAbortCfm
// 地址：0x275eb8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_DataWriteAbortCfm(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 *puVar5;

  iVar2 = __stack_chk_guard;
  if (param_2 == (undefined2 *)0x0) {
    puVar5 = (undefined2 *)CsrPmemAlloc(10);
    uVar1 = *(undefined2 *)(param_1 + 0x26);
    uVar4 = *(undefined2 *)(param_1 + 8);
    *puVar5 = 0x55a;
    puVar5[1] = uVar1;
    puVar5[2] = uVar4;
    uVar4 = CIDME_RegistrationContext(param_1);
    iVar3 = __stack_chk_guard;
    uVar1 = *(undefined2 *)(param_1 + 0x28);
    puVar5[3] = uVar4;
    puVar5[4] = uVar1;
    if (iVar2 == iVar3) {
      L2CA_PutMessage(puVar5[1],5,puVar5);
      return;
    }
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x26);
    uVar4 = *(undefined2 *)(param_1 + 8);
    *param_2 = 0x55a;
    param_2[1] = uVar1;
    param_2[2] = uVar4;
    uVar4 = CIDME_RegistrationContext();
    iVar3 = __stack_chk_guard;
    uVar1 = *(undefined2 *)(param_1 + 0x28);
    param_2[3] = uVar4;
    param_2[4] = uVar1;
    if (iVar2 == iVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
