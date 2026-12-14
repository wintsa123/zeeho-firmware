// 功能：实现 CsrBtSppConnectedStateCmControlIndHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、CsrBtMapReceivedControlSignal，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppConnectedStateCmControlIndHandler
// 地址：0x181790
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateCmControlIndHandler(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtSppConnectedStateCmControlIndHandler");
  }
  iVar5 = *(int *)(param_1 + 0x4c);
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  *puVar4 = 0x8005;
  uVar2 = CsrBtMapReceivedControlSignal(*(undefined1 *)(iVar5 + 8),*(undefined1 *)(param_1 + 0x20));
  *(undefined1 *)((int)puVar4 + 5) = uVar2;
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(iVar5 + 9);
  puVar4[1] = *(undefined2 *)(param_1 + 4);
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 0x2e);
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00180710(param_1,param_1 + 2,puVar4);
  return;
}
