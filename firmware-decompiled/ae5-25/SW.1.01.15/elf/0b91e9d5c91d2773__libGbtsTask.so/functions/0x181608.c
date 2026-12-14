// 功能：实现 CsrBtSppConnectedStateCmDataCfmHandler：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppConnectedStateCmDataCfmHandler
// 地址：0x181608
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateCmDataCfmHandler(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  bool bVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","CsrBtSppConnectedStateCmDataCfmHandler");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = *(undefined2 *)(param_1 + 4);
  *puVar4 = 0x8002;
  puVar4[1] = uVar1;
  bVar5 = iVar2 != __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 0x2e);
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00180710(param_1,param_1 + 2,puVar4);
  return;
}
