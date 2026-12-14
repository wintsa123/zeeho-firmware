// 功能：实现 CID_SendConnectCfm：初始化、分配或创建对象并建立所需关联；调用 CIDME_LocalPsm、CIDME_RegistrationContext、L2CA_ConnectCfm、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_SendConnectCfm
// 地址：0x26ec58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_SendConnectCfm(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;

  iVar4 = __stack_chk_guard;
  iVar7 = *(int *)(param_1 + 4);
  uVar2 = *(undefined2 *)(param_1 + 8);
  uVar3 = *(undefined2 *)(param_1 + 0x26);
  uVar5 = CIDME_LocalPsm();
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  uVar6 = CIDME_RegistrationContext(param_1);
  L2CA_ConnectCfm(iVar7 + -0x4c,uVar2,uVar3,uVar5,param_2,uVar1,uVar6);
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
