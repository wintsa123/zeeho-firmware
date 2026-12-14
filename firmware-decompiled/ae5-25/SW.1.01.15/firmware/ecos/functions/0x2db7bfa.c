// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1a954、FUN_ram_02d1bb36、FUN_ram_02da39b6、FUN_ram_02d1bb26、FUN_ram_02e6869e，使用字符串 "[PE FILE ERR] gpPEInstanceFile is NULL in %s!…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02db7bfa
// 地址：0x2db7bfa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db7bfa(void)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int unaff_gp;
  undefined4 local_18 [2];

  iVar1 = *(int *)(unaff_gp + -0xb0c);
  if (iVar1 == 0) {
    pcVar3 = "[PE FILE ERR] gpPEInstanceFile is NULL in %s!\n";
  }
  else {
    *(undefined4 *)(iVar1 + 0xe4) = 1;
    local_18[0] = 0x20009;
    iVar1 = FUN_ram_02d1a954(*(undefined4 *)(iVar1 + 0x18),local_18,8);
    if (iVar1 == 0) {
      uVar2 = FUN_ram_02d1bb36();
      FUN_ram_02da39b6(FUN_ram_02db7bfa);
      FUN_ram_02d1bb26(uVar2);
      return;
    }
    pcVar3 = "[PE FILE ERR] GL_QueueSend is Fail in %s.\n";
  }
  FUN_ram_02e6869e(pcVar3,"_PE_FILE_FirstFrameCallback");
  return;
}
