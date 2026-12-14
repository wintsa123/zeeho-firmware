// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc、__stack_chk_fail，使用字符串 "csrBtSppActivateCfm"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001801f0
// 地址：0x1801f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001801f0(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  bool bVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"csrBtSppActivateCfm");
  }
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  uVar1 = param_1[2];
  *puVar4 = 0x800d;
  puVar4[1] = uVar1;
  bVar5 = iVar2 != __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_1 + 0x17);
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar4);
  return;
}
