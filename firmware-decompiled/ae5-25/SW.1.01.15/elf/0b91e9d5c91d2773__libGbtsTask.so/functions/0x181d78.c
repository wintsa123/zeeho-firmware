// 功能：实现 CsrBtSppConnectedStateCmScoAcceptConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrSppConnectStream、FUN_001805a0、__stack_chk_fail，操作全局量 LAB_00181d9e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateCmScoAcceptConnectCfmHandler
// 地址：0x181d78
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateCmScoAcceptConnectCfmHandler(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  undefined2 uVar7;

  iVar4 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x4c);
  sVar6 = *(short *)(iVar5 + 0x16);
  if ((sVar6 == 0) && (*(short *)(iVar5 + 0x18) == 0xc)) {
    *(undefined4 *)(param_1 + 8) = 4;
    if ((*(int *)(param_1 + 0xb4) == 1) && (*(short *)(param_1 + 0xbc) == -1)) {
      CsrSppConnectStream(param_1,2,*(undefined1 *)(iVar5 + 0x14),*(undefined2 *)(iVar5 + 0x12));
      *(code **)(param_1 + 0xb8) = CsrSppAmConnectCfm;
    }
    uVar2 = *(undefined1 *)(iVar5 + 9);
    uVar1 = *(undefined1 *)(iVar5 + 8);
    uVar3 = *(undefined2 *)(iVar5 + 0x12);
    uVar7 = 0xe;
    sVar6 = 0;
  }
  else {
    if (1 < *(int *)(param_1 + 8) - 2U) goto LAB_00181d9e;
    uVar7 = *(undefined2 *)(iVar5 + 0x18);
    *(undefined4 *)(param_1 + 8) = 0;
    uVar1 = *(undefined1 *)(iVar5 + 8);
    uVar2 = *(undefined1 *)(iVar5 + 9);
    uVar3 = *(undefined2 *)(iVar5 + 0x12);
  }
  FUN_001805a0(param_1,uVar3,uVar1,uVar2,*(undefined1 *)(iVar5 + 10),*(undefined2 *)(iVar5 + 0xc),
               *(undefined2 *)(iVar5 + 0xe),*(undefined1 *)(iVar5 + 0x10),
               *(undefined1 *)(iVar5 + 0x14),sVar6,uVar7);
LAB_00181d9e:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
