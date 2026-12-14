// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrPmemFree、CsrStrDup、CsrPmemAlloc、getcwd、strlen，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000fc004
// 地址：0xfc004
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_000fc004(int param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)(param_1 + 0x12) = 0;
  iVar1 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = uVar5;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x18));
  uVar5 = CsrStrDup("");
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x30));
  uVar5 = CsrStrDup(0x2ffbdc);
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  CsrPmemFree(*(undefined4 *)(param_1 + 0x2c));
  pcVar3 = (char *)CsrPmemAlloc(0x1000);
  *(char **)(param_1 + 0x2c) = pcVar3;
  getcwd(pcVar3,0x1000);
  pcVar3 = *(char **)(param_1 + 0x2c);
  sVar4 = strlen(pcVar3);
  pcVar3 = pcVar3 + sVar4;
  pcVar3[0] = '/';
  pcVar3[1] = '\0';
  if (*(int *)(param_1 + 0x44) != 0) {
    CsrBtFclose();
  }
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  uVar5 = CsrTimeGet(0);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(param_1 + 0x5c) = uVar5;
  *(undefined1 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0xbe) = 1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
