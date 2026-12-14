// 功能：实现 CsrBtHfSendBtInputCfm：设置、写入或发送数据；调用 IsSlcEstablished、CsrPmemAlloc、strlen、CsrStrNCpyZero、CsrSchedMessagePut，操作全局量 LAB_00174eea、LAB_00174f22，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendBtInputCfm
// 地址：0x174e74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendBtInputCfm(undefined2 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;

  iVar1 = __stack_chk_guard;
  iVar2 = IsSlcEstablished();
  if (iVar2 == 0) goto LAB_00174eea;
  if (param_2 == (char *)0x0) {
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar5 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x10);
    *puVar4 = 0x801c;
    uVar6 = *(undefined4 *)(iVar2 + iVar5 * 0xe8 + 8);
    puVar4[6] = 0xffff;
    *(undefined4 *)(puVar4 + 2) = uVar6;
LAB_00174f22:
    *(undefined4 *)(puVar4 + 4) = 0;
  }
  else {
    sVar3 = strlen(param_2);
    puVar4 = (undefined2 *)CsrPmemAlloc(0x10);
    iVar5 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x10);
    *puVar4 = 0x801c;
    uVar7 = sVar3 + 1 & 0xff;
    uVar6 = *(undefined4 *)(iVar2 + iVar5 * 0xe8 + 8);
    puVar4[6] = 0xffff;
    *(undefined4 *)(puVar4 + 2) = uVar6;
    if (uVar7 < 2) goto LAB_00174f22;
    uVar6 = CsrPmemAlloc(uVar7);
    *(undefined4 *)(puVar4 + 4) = uVar6;
    CsrStrNCpyZero(uVar6,param_2,uVar7);
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar4);
LAB_00174eea:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
