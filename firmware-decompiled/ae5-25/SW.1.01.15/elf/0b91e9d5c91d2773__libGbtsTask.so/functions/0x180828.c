// 功能：实现 CsrBtSppEnvironmentCleanupHandler：清理、释放相关资源或注销对象；调用 CsrBtBdAddrZero、FUN_001800c4、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "csrBtSppDataPathStatusIndSend"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppEnvironmentCleanupHandler
// 地址：0x180828
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppEnvironmentCleanupHandler(short *param_1)

{
  short sVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (*param_1 == *(short *)(*(int *)(param_1 + 0x26) + 2)) {
    *(undefined1 *)(param_1 + 3) = 1;
    *(undefined1 *)(param_1 + 7) = 0;
    CsrBtBdAddrZero(&local_24);
    FUN_001800c4(param_1,0,0,local_24,local_20);
  }
  else if (param_1[1] == *(short *)(*(int *)(param_1 + 0x26) + 2)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"csrBtSppDataPathStatusIndSend");
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(6);
    *puVar3 = 0x8011;
    sVar1 = param_1[2];
    *(undefined1 *)(puVar3 + 2) = 2;
    puVar3[1] = sVar1;
    CsrBtSppMessagePut(*param_1,puVar3);
    param_1[1] = -1;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
