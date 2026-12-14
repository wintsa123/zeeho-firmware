// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、CsrBtGetDigest、obexUtilReturnAuthenticatePointer、FUN_0015c830、FUN_0015ed1c，操作全局量 LAB_001608dc、LAB_0016098e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001608a8
// 地址：0x1608a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001608a8(int param_1,undefined4 param_2,undefined4 param_3,char *param_4,char param_5)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  bool bVar6;
  undefined1 auStack_3c [16];
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((param_1 == 0) || (*(char *)(param_1 + 0xe) != '\x12')) {
    if (param_5 == '\x01') {
      bVar6 = param_1 != 0;
    }
    else {
      bVar6 = param_1 == 0;
    }
    goto LAB_001608dc;
  }
  uVar5 = 0;
  if (param_4 != (char *)0x0) {
    sVar1 = strlen(param_4);
    uVar5 = sVar1 & 0xff;
  }
  if (param_5 == '\x01') {
    iVar2 = param_1 + 0x7c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x78);
  }
  CsrBtGetDigest(iVar2,param_3,param_2,auStack_3c);
  uVar3 = obexUtilReturnAuthenticatePointer
                    (0x4e,0,0x10,auStack_3c,1,uVar5,param_4,0,0,0,param_1 + 0x8c);
  uVar4 = *(undefined1 *)(param_1 + 0xe);
  *(undefined4 *)(param_1 + 0x90) = uVar3;
  *(undefined1 *)(param_1 + 0xe) = *(undefined1 *)(param_1 + 0xf);
  *(undefined1 *)(param_1 + 0xf) = uVar4;
  FUN_0015c830(param_1,0,*(undefined1 *)(param_1 + 0xbc));
  if (*(char *)(param_1 + 0xbc) == '\0') {
    uVar4 = 0;
    if (*(char *)(param_1 + 0xc) == '\0') goto LAB_0016098e;
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  else if (*(char *)(param_1 + 0xc) == '\0') {
    uVar4 = 1;
LAB_0016098e:
    FUN_0015ed1c(param_1,uVar4);
  }
  else {
    *(undefined1 *)(param_1 + 0xd) = 1;
  }
  bVar6 = false;
LAB_001608dc:
  CsrPmemFree(param_4);
  CsrPmemFree(param_3);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}
