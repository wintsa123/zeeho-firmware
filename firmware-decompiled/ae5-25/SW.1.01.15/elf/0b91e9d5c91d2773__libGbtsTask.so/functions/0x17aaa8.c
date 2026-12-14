// 功能：内部函数：作为内部辅助例程执行数据处理；调用 at、block、CsrBtHfSendHfGeneralCfmMsg、CsrStrDup、__stack_chk_fail，使用字符串 "AT+CLIP=?\r"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0017aaa8
// 地址：0x17aaa8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Instruction at (ram,0x0017ab10) overlaps instruction at (ram,0x0017ab0e)
    */
/* WARNING: Removing unreachable block (ram,0x0017ab16) */

void FUN_0017aaa8(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint unaff_r6;
  char in_NG;
  bool in_ZR;
  bool in_CY;
  char in_OV;
  undefined1 auStack_18 [4];
  int local_14;
  int iStack_10;

  if (in_ZR || in_NG != in_OV) {
    param_1 = param_1 ^ unaff_r6;
  }
  else {
    iStack_10 = -(uint)!in_CY;
    register0x00000054 = (BADSPACEBASE *)auStack_18;
    unaff_r6 = *(uint *)(param_1 + 0x10);
    local_14 = __stack_chk_guard;
    if (((*(char *)(param_1 + 0xc) != '\x01') ||
        (iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8,
        *(char *)(iVar2 + 0xf) != '\x01')) || (1 < *(byte *)(iVar2 + 4) - 2)) {
      CsrBtHfSendHfGeneralCfmMsg(param_1,3,0x8016);
      return;
    }
  }
  cVar1 = *(char *)(unaff_r6 + 8);
  *(undefined4 *)((int)register0x00000054 + 0x14) = *(undefined4 *)((int)register0x00000054 + 0x14);
  *(undefined4 *)((int)register0x00000054 + 0x10) = *(undefined4 *)((int)register0x00000054 + 0x10);
  *(undefined4 *)((int)register0x00000054 + 0xc) = *(undefined4 *)((int)register0x00000054 + 0xc);
  *(undefined4 *)((int)register0x00000054 + 8) = *(undefined4 *)((int)register0x00000054 + 8);
  *(int *)((int)register0x00000054 + 4) = __stack_chk_guard;
  iVar2 = CsrStrDup("AT+CLIP=?\r");
  if (cVar1 == '\0') {
    *(undefined1 *)(iVar2 + 8) = 0x30;
  }
  else {
    *(undefined1 *)(iVar2 + 8) = 0x31;
  }
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if (*(int *)(iVar3 + 0x88) == 0) {
    *(undefined4 *)(iVar3 + 0x88) = 10;
  }
  if (*(int *)((int)register0x00000054 + 4) != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHfHsSendCmDataReq(param_1,10,iVar2);
  return;
}
